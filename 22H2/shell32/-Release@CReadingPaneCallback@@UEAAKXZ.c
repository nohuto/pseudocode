/*
 * XREFs of ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x180022110
 * Callers:
 *     ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x180022040 (-CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z.c)
 *     ?Release@CReadingPaneCallback@@W7EAAKXZ @ 0x18015A8E0 (-Release@CReadingPaneCallback@@W7EAAKXZ.c)
 * Callees:
 *     ??_ECReadingPaneCallback@@UEAAPEAXI@Z @ 0x180431E58 (--_ECReadingPaneCallback@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CReadingPaneCallback::Release(CReadingPaneCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CReadingPaneCallback::`vector deleting destructor'(this, 1u);
  return v1;
}
