/*
 * XREFs of sub_1800FCF00 @ 0x1800FCF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_1800FCF00(_QWORD *lpMem, char a2)
{
  void *v4; // rcx
  __int64 v5; // rax

  *lpMem = &off_1805C2AA0;
  v4 = (void *)lpMem[72];
  if ( v4 )
    sub_1800FD72C(v4);
  v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
  --*(_DWORD *)(v5 + 1456);
  *lpMem = &off_1805C2D18;
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
