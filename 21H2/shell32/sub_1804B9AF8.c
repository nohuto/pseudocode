/*
 * XREFs of sub_1804B9AF8 @ 0x1804B9AF8
 * Callers:
 *     sub_1804BA680 @ 0x1804BA680 (sub_1804BA680.c)
 *     sub_1804BA7E0 @ 0x1804BA7E0 (sub_1804BA7E0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804B9AC8 @ 0x1804B9AC8 (sub_1804B9AC8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804B9AF8(_QWORD *lpMem)
{
  void *v2; // rcx
  __int64 v3; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 && lpMem )
  {
    v2 = (void *)lpMem[1];
    if ( v2 )
      CloseHandle(v2);
    v3 = lpMem[3];
    if ( v3 )
      sub_1804B9AC8(v3);
    sub_18011498C(lpMem);
  }
}
