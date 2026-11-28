/*
 * XREFs of ?SetToastText@CAutoPlayHandlerChooser@@IAEJPBG@Z @ 0x101CBF8A
 * Callers:
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z @ 0x101CF230 (-InitNoContentAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101CF4F0 (-InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CAutoPlayHandlerChooser::SetToastText(LPVOID *this, unsigned __int16 *a2)
{
  unsigned __int16 **v2; // esi
  unsigned int v3; // kr00_4

  v2 = (unsigned __int16 **)(this + 47);
  CoTaskMemFree(this[47]);
  v3 = wcslen(a2);
  return _AllocStringWorker<CTCoAllocPolicy>(a2, v3, v3, v2);
}
