/*
 * XREFs of ?GetFileSource@CSetSlideshowState@@QAE_NPAPAVCFileSource@@@Z @ 0x69CF7958
 * Callers:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z @ 0x69CF8F69 (-_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CSetSlideshowState::GetFileSource(volatile signed __int32 **this, struct CFileSource **a2)
{
  bool v2; // zf

  v2 = *this == 0;
  if ( *this )
  {
    _InterlockedIncrement(*this);
    v2 = *this == 0;
    *a2 = (struct CFileSource *)*this;
  }
  return !v2;
}
