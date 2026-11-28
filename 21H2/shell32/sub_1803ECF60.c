/*
 * XREFs of sub_1803ECF60 @ 0x1803ECF60
 * Callers:
 *     sub_18015B2E0 @ 0x18015B2E0 (sub_18015B2E0.c)
 *     sub_18015B2F0 @ 0x18015B2F0 (sub_18015B2F0.c)
 *     sub_18015B300 @ 0x18015B300 (sub_18015B300.c)
 *     sub_18015B310 @ 0x18015B310 (sub_18015B310.c)
 *     sub_18015B320 @ 0x18015B320 (sub_18015B320.c)
 *     sub_18015B330 @ 0x18015B330 (sub_18015B330.c)
 *     sub_18015B340 @ 0x18015B340 (sub_18015B340.c)
 *     sub_18015B350 @ 0x18015B350 (sub_18015B350.c)
 *     sub_18015B360 @ 0x18015B360 (sub_18015B360.c)
 *     sub_18015B370 @ 0x18015B370 (sub_18015B370.c)
 *     sub_18015B380 @ 0x18015B380 (sub_18015B380.c)
 *     sub_18015B390 @ 0x18015B390 (sub_18015B390.c)
 *     sub_18015B3A0 @ 0x18015B3A0 (sub_18015B3A0.c)
 *     sub_18015B3B0 @ 0x18015B3B0 (sub_18015B3B0.c)
 *     sub_18015B3C0 @ 0x18015B3C0 (sub_18015B3C0.c)
 *     sub_1803EE5D0 @ 0x1803EE5D0 (sub_1803EE5D0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803EAE60 @ 0x1803EAE60 (sub_1803EAE60.c)
 */

__int64 __fastcall sub_1803ECF60(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 32);
  if ( !v2 && lpMem )
  {
    sub_1803EAE60(lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
