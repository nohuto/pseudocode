/*
 * XREFs of sub_18056DE80 @ 0x18056DE80
 * Callers:
 *     sub_180160B20 @ 0x180160B20 (sub_180160B20.c)
 *     sub_180160B30 @ 0x180160B30 (sub_180160B30.c)
 *     sub_180160B40 @ 0x180160B40 (sub_180160B40.c)
 *     sub_180160B50 @ 0x180160B50 (sub_180160B50.c)
 *     sub_180160B60 @ 0x180160B60 (sub_180160B60.c)
 *     sub_180160B70 @ 0x180160B70 (sub_180160B70.c)
 *     sub_180160B80 @ 0x180160B80 (sub_180160B80.c)
 *     sub_180160B90 @ 0x180160B90 (sub_180160B90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056DE80(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ecx

  v1 = *(_QWORD *)(a1 + 416);
  v2 = 0;
  if ( v1 )
    return (unsigned int)++*(_DWORD *)(v1 + 64);
  return v2;
}
