/*
 * XREFs of ?ULongLongSub@@YGJ_K0PA_K@Z @ 0x69AB458F
 * Callers:
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ @ 0x69CF86F7 (-_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ.c)
 * Callees:
 *     <none>
 */

int __userpurge ULongLongSub@<eax>(__int64 *a1@<ecx>, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v6; // ecx
  __int64 v7; // rax

  HIDWORD(v4) = HIDWORD(a2);
  if ( HIDWORD(a2) < HIDWORD(a3)
    || (LODWORD(v4) = a2, HIDWORD(a2) <= HIDWORD(a3)) && (unsigned int)a2 < (unsigned int)a3 )
  {
    v7 = -1LL;
    v6 = -2147024362;
  }
  else
  {
    v6 = 0;
    v7 = v4 - a3;
  }
  *a1 = v7;
  LODWORD(v7) = v6;
  return v7;
}
