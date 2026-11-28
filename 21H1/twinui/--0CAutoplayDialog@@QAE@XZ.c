/*
 * XREFs of ??0CAutoplayDialog@@QAE@XZ @ 0x101CEB99
 * Callers:
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z @ 0x101C9830 (-InitDirectAutoPlay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z.c)
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z @ 0x101C98F0 (-InitNoContentAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z.c)
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101C99B0 (-InitVolumeAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z.c)
 * Callees:
 *     ??0CAutoPlayHandlerChooser@@QAE@XZ @ 0x101CEACC (--0CAutoPlayHandlerChooser@@QAE@XZ.c)
 */

CAutoplayDialog *__thiscall CAutoplayDialog::CAutoplayDialog(CAutoplayDialog *this)
{
  int v1; // ecx

  CAutoPlayHandlerChooser::CAutoPlayHandlerChooser(this);
  *(_DWORD *)(v1 + 248) = -1;
  *(_DWORD *)(v1 + 252) = -1;
  *(_DWORD *)v1 = &CAutoplayDialog::`vftable';
  *(_DWORD *)(v1 + 256) = 0;
  *(_DWORD *)(v1 + 228) = 0;
  *(_DWORD *)(v1 + 232) = 0;
  *(_DWORD *)(v1 + 236) = 0;
  *(_DWORD *)(v1 + 240) = 0;
  *(_DWORD *)(v1 + 244) = 0;
  *(_DWORD *)(v1 + 260) = 0;
  *(_DWORD *)(v1 + 264) = 0;
  *(_DWORD *)(v1 + 268) = 0;
  *(_DWORD *)(v1 + 272) = 0;
  *(_DWORD *)(v1 + 276) = 0;
  *(_DWORD *)(v1 + 280) = 0;
  *(_DWORD *)(v1 + 284) = 0;
  *(_DWORD *)(v1 + 288) = 0;
  *(_DWORD *)(v1 + 292) = 0;
  *(_DWORD *)(v1 + 296) = 0;
  *(_DWORD *)(v1 + 300) = 0;
  *(_DWORD *)(v1 + 304) = 0;
  *(_DWORD *)(v1 + 308) = 0;
  *(_DWORD *)(v1 + 312) = 0;
  *(_DWORD *)(v1 + 316) = 0;
  *(_DWORD *)(v1 + 320) = 0;
  *(GUID *)(v1 + 324) = GUID_NULL;
  *(_DWORD *)(v1 + 340) = 0;
  *(_DWORD *)(v1 + 344) = 0;
  return (CAutoplayDialog *)v1;
}
