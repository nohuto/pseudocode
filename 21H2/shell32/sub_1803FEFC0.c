/*
 * XREFs of sub_1803FEFC0 @ 0x1803FEFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803FE378 @ 0x1803FE378 (sub_1803FE378.c)
 */

__int64 __fastcall sub_1803FEFC0(__int64 lpMem, char a2)
{
  sub_18001757C((__int64 *)(lpMem + 56));
  sub_18001757C((__int64 *)(lpMem + 48));
  WindowsDeleteString(*(HSTRING *)(lpMem + 40));
  *(_QWORD *)(lpMem + 40) = 0LL;
  sub_1803FE378(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C((LPVOID)lpMem);
  return lpMem;
}
