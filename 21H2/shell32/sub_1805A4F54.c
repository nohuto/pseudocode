/*
 * XREFs of sub_1805A4F54 @ 0x1805A4F54
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_1805A4A50 @ 0x1805A4A50 (sub_1805A4A50.c)
 *     sub_1805A4CD4 @ 0x1805A4CD4 (sub_1805A4CD4.c)
 * Callees:
 *     sub_180055EE0 @ 0x180055EE0 (sub_180055EE0.c)
 *     sub_18005A6EC @ 0x18005A6EC (sub_18005A6EC.c)
 */

__int64 __fastcall sub_1805A4F54(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v8; // eax

  v6 = sub_180055EE0(*a3, a2);
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 24LL * v6);
    if ( v8 != 2 )
      break;
    if ( v7 == -1 )
    {
      v7 = v6;
      goto LABEL_8;
    }
LABEL_6:
    if ( v8 == 1 && sub_18005A6EC(*(const WCHAR **)(a1 + 24LL * v6 + 8), (const WCHAR *)*a3) )
      return a1 + 24LL * v6;
LABEL_8:
    v6 = (v6 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v6 = v7;
  return a1 + 24LL * v6;
}
