/*
 * XREFs of SHELL32_840 @ 0x180297BE0
 * Callers:
 *     sub_1804B9EC0 @ 0x1804B9EC0 (sub_1804B9EC0.c)
 *     sub_1804E1FB8 @ 0x1804E1FB8 (sub_1804E1FB8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180297C50 @ 0x180297C50 (sub_180297C50.c)
 */

__int64 __fastcall SHELL32_840(__int64 a1, _WORD *a2, unsigned int a3)
{
  int v5; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v5 = sub_180297C50(a1, &pv);
  if ( v5 >= 0 )
  {
    v5 = sub_180092E30(a2, a3, (__int64)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
