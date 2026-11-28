/*
 * XREFs of sub_1800BDA70 @ 0x1800BDA70
 * Callers:
 *     sub_18005BB50 @ 0x18005BB50 (sub_18005BB50.c)
 *     AssocCreateForClasses @ 0x1800BD930 (AssocCreateForClasses.c)
 *     sub_180155680 @ 0x180155680 (sub_180155680.c)
 *     sub_18024CBC0 @ 0x18024CBC0 (sub_18024CBC0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BDA70(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx
  unsigned __int64 v5; // rsi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    v4 = (void *)*((_QWORD *)lpMem + 3);
    if ( v4 )
    {
      v5 = 0LL;
      if ( *((_QWORD *)lpMem + 4) )
      {
        do
          sub_180006170((__int64 *)(*((_QWORD *)lpMem + 3) + 8 * v5++));
        while ( v5 < *((_QWORD *)lpMem + 4) );
        v4 = (void *)*((_QWORD *)lpMem + 3);
      }
      sub_1800664A4(v4);
      *((_QWORD *)lpMem + 3) = 0LL;
    }
    *((_QWORD *)lpMem + 4) = 0LL;
    *((_QWORD *)lpMem + 6) = 0LL;
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
