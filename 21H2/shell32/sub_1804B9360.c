/*
 * XREFs of sub_1804B9360 @ 0x1804B9360
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804B9AC8 @ 0x1804B9AC8 (sub_1804B9AC8.c)
 */

_QWORD *__fastcall sub_1804B9360(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  *lpMem = &off_1805EF538;
  v4 = lpMem[72];
  if ( v4 )
    sub_1804B9AC8();
  v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
  --*(_DWORD *)(v5 + 1460);
  *lpMem = &off_1805C2D18;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
