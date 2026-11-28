/*
 * XREFs of sub_1803CD1A0 @ 0x1803CD1A0
 * Callers:
 *     sub_18015A840 @ 0x18015A840 (sub_18015A840.c)
 *     sub_18015A850 @ 0x18015A850 (sub_18015A850.c)
 *     sub_1803CD1F0 @ 0x1803CD1F0 (sub_1803CD1F0.c)
 *     sub_1803CD930 @ 0x1803CD930 (sub_1803CD930.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803CC54C @ 0x1803CC54C (sub_1803CC54C.c)
 */

__int64 __fastcall sub_1803CD1A0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( !v2 && lpMem )
  {
    sub_1803CC54C((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
