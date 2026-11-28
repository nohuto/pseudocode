/*
 * XREFs of sub_1804DC920 @ 0x1804DC920
 * Callers:
 *     <none>
 * Callees:
 *     SHFindFiles @ 0x18023F2B0 (SHFindFiles.c)
 *     sub_1804DDDE8 @ 0x1804DDDE8 (sub_1804DDDE8.c)
 */

__int64 __fastcall sub_1804DC920(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  const ITEMIDLIST *v3; // rax
  ITEMIDLIST *v4; // rdi
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0;
  pv = 0LL;
  v3 = (const ITEMIDLIST *)sub_1804DDDE8(a1, a2, 0LL, &pv);
  v4 = (ITEMIDLIST *)v3;
  if ( v3 )
  {
    SHFindFiles(0LL, v3);
    CoTaskMemFree(pv);
    CoTaskMemFree(v4);
    return 1;
  }
  return v2;
}
