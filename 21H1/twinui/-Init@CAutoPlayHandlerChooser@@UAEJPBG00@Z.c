/*
 * XREFs of ?Init@CAutoPlayHandlerChooser@@UAEJPBG00@Z @ 0x101CB500
 * Callers:
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z @ 0x101CF040 (-InitDirectAutoPlay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z.c)
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z @ 0x101CF230 (-InitNoContentAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101CF4F0 (-InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CAutoPlayHandlerChooser::Init(
        unsigned __int16 **this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int result; // eax
  unsigned int v6; // kr04_4
  unsigned int v7; // kr08_4

  if ( !a2 || (result = _AllocStringWorker<CTCoAllocPolicy>(a2, wcslen(a2), (int)(a2 + 1), this + 46), result >= 0) )
  {
    v6 = wcslen(a3);
    result = _AllocStringWorker<CTCoAllocPolicy>(a3, v6, v6, this + 54);
    if ( result >= 0 )
    {
      v7 = wcslen(a4);
      return _AllocStringWorker<CTCoAllocPolicy>(a4, v7, v7, this + 53);
    }
  }
  return result;
}
