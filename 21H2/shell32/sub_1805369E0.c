/*
 * XREFs of sub_1805369E0 @ 0x1805369E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_1803E6A00 @ 0x1803E6A00 (sub_1803E6A00.c)
 */

__int64 __fastcall sub_1805369E0(__int64 a1, HMENU a2, __int64 a3, unsigned int a4, int a5, int a6)
{
  int v9; // ebp
  const WCHAR *i; // rbx
  UINT v11; // eax

  v9 = sub_1803E6A00(a1, (__int64)a2, a3, a4, a5, a6);
  if ( v9 >= 0 )
  {
    for ( i = *(const WCHAR **)(a1 + 136); *i; i += lstrlenW(i) + 1 )
    {
      v11 = sub_1802527B4(a2, *(__int64 **)(a1 + 80), a4, i);
      if ( v11 != -1 )
        DeleteMenu(a2, v11, 0x400u);
    }
  }
  return (unsigned int)v9;
}
