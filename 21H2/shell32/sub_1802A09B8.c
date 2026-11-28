/*
 * XREFs of sub_1802A09B8 @ 0x1802A09B8
 * Callers:
 *     ResultCallBack @ 0x18007B7C0 (ResultCallBack.c)
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 *     sub_1802A0FCC @ 0x1802A0FCC (sub_1802A0FCC.c)
 *     sub_1802A385C @ 0x1802A385C (sub_1802A385C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

unsigned int *__fastcall sub_1802A09B8(unsigned int *lpMem)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)lpMem;
  if ( v2 )
    SHCORE_187(v2, lpMem[2]);
  sub_18011498C(lpMem);
  return lpMem;
}
