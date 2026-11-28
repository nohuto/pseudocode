/*
 * XREFs of sub_1800F55F4 @ 0x1800F55F4
 * Callers:
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 *     sub_1800F598C @ 0x1800F598C (sub_1800F598C.c)
 *     sub_1803608E4 @ 0x1803608E4 (sub_1803608E4.c)
 *     sub_180360ACC @ 0x180360ACC (sub_180360ACC.c)
 * Callees:
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 */

__int64 __fastcall sub_1800F55F4(unsigned __int16 *Src, int a2, int a3)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( Src && !SHGetSpecialFolderLocation_0(0LL, a2, &ppidl) )
  {
    LOBYTE(v3) = sub_180092F10(&ppidl->mkid.cb, Src, a3) != 0LL;
    CoTaskMemFree(ppidl);
  }
  return v3;
}
