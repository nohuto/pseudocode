/*
 * XREFs of sub_180059544 @ 0x180059544
 * Callers:
 *     sub_180059450 @ 0x180059450 (sub_180059450.c)
 *     sub_1800594A0 @ 0x1800594A0 (sub_1800594A0.c)
 *     sub_1800594F0 @ 0x1800594F0 (sub_1800594F0.c)
 *     sub_180059510 @ 0x180059510 (sub_180059510.c)
 *     sub_180059530 @ 0x180059530 (sub_180059530.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180059544(int a1, int *a2)
{
  int result; // eax
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int SystemMetrics; // eax
  int v8; // edi
  int v9; // ecx

  result = 0;
  if ( !a1 )
  {
    result = GetSystemMetrics(11) / 2;
    goto LABEL_10;
  }
  v4 = a1 - 1;
  if ( !v4 )
  {
    result = GetSystemMetrics(11);
LABEL_10:
    *a2 = result;
    goto LABEL_8;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    SystemMetrics = GetSystemMetrics(11);
    v8 = 2;
    v9 = 12;
    goto LABEL_7;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    result = 256;
    goto LABEL_12;
  }
  if ( v6 != 1 )
  {
LABEL_12:
    *a2 = result;
    goto LABEL_8;
  }
  SystemMetrics = GetSystemMetrics(11);
  v8 = 8;
  v9 = 11;
LABEL_7:
  *a2 = 3 * SystemMetrics / v8;
  result = 3 * GetSystemMetrics(v9) / v8;
LABEL_8:
  a2[1] = result;
  return result;
}
