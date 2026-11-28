/*
 * XREFs of sub_1804DC3F0 @ 0x1804DC3F0
 * Callers:
 *     <none>
 * Callees:
 *     SHCloneSpecialIDList @ 0x180069B10 (SHCloneSpecialIDList.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     SHELL32_91 @ 0x18023F1E0 (SHELL32_91.c)
 *     SHFindFiles @ 0x18023F2B0 (SHFindFiles.c)
 *     sub_1804DDDE8 @ 0x1804DDDE8 (sub_1804DDDE8.c)
 */

__int64 __fastcall sub_1804DC3F0(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  ITEMIDLIST *v3; // rdi
  const ITEMIDLIST *v4; // rax
  ITEMIDLIST *v5; // rsi
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0;
  pv = 0LL;
  v3 = (ITEMIDLIST *)sub_1804DDDE8(a1, a2, 0LL, &pv);
  if ( v3 )
  {
    v4 = SHCloneSpecialIDList(0LL, 18, 0);
    v5 = (ITEMIDLIST *)v4;
    if ( v4 && ILIsEqual(v4, v3) )
      SHELL32_91();
    else
      SHFindFiles(v3, 0LL);
    CoTaskMemFree(v5);
    CoTaskMemFree(v3);
    CoTaskMemFree(pv);
    return 1;
  }
  return v2;
}
