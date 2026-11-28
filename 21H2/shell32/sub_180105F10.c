/*
 * XREFs of sub_180105F10 @ 0x180105F10
 * Callers:
 *     sub_180106130 @ 0x180106130 (sub_180106130.c)
 *     sub_18035F77C @ 0x18035F77C (sub_18035F77C.c)
 *     sub_18035F7C4 @ 0x18035F7C4 (sub_18035F7C4.c)
 *     sub_1803616E0 @ 0x1803616E0 (sub_1803616E0.c)
 * Callees:
 *     sub_180105F3C @ 0x180105F3C (sub_180105F3C.c)
 */

__int64 __fastcall sub_180105F10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_180105F3C((LPVOID)a1);
  return v1;
}
