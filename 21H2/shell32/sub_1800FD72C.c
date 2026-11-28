/*
 * XREFs of sub_1800FD72C @ 0x1800FD72C
 * Callers:
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1800FBB88 @ 0x1800FBB88 (sub_1800FBB88.c)
 *     sub_1800FC3AC @ 0x1800FC3AC (sub_1800FC3AC.c)
 *     sub_1800FC510 @ 0x1800FC510 (sub_1800FC510.c)
 *     sub_1800FC530 @ 0x1800FC530 (sub_1800FC530.c)
 *     sub_1800FC8C0 @ 0x1800FC8C0 (sub_1800FC8C0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1800FD43C @ 0x1800FD43C (sub_1800FD43C.c)
 *     sub_1800FDE78 @ 0x1800FDE78 (sub_1800FDE78.c)
 *     sub_180374EE0 @ 0x180374EE0 (sub_180374EE0.c)
 *     sub_1803BED34 @ 0x1803BED34 (sub_1803BED34.c)
 *     sub_1803BEE84 @ 0x1803BEE84 (sub_1803BEE84.c)
 *     sub_1803BF028 @ 0x1803BF028 (sub_1803BF028.c)
 *     sub_180477D18 @ 0x180477D18 (sub_180477D18.c)
 *     sub_180478464 @ 0x180478464 (sub_180478464.c)
 * Callees:
 *     sub_1800FD860 @ 0x1800FD860 (sub_1800FD860.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800FD72C(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 46);
  if ( !v2 && lpMem )
  {
    sub_1800FD860();
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
