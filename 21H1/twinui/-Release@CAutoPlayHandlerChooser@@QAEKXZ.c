/*
 * XREFs of ?Release@CAutoPlayHandlerChooser@@QAEKXZ @ 0x101CBD16
 * Callers:
 *     ??1CAutoPlayUI@@EAE@XZ @ 0x101C93AE (--1CAutoPlayUI@@EAE@XZ.c)
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z @ 0x101C9830 (-InitDirectAutoPlay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBGPAUHWND__@@@Z.c)
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z @ 0x101C98F0 (-InitNoContentAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z.c)
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101C99B0 (-InitVolumeAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z.c)
 *     ??1AutoPlayTile@@UAE@XZ @ 0x101CA34E (--1AutoPlayTile@@UAE@XZ.c)
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QAEXH@Z @ 0x101CC086 (-ShowChooser@CAutoPlayHandlerChooser@@QAEXH@Z.c)
 *     ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CGKPAX@Z @ 0x101CDB10 (-s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CGKPAX@Z.c)
 *     ?ThreadProc@CAutoplayDialog@@SGKPAX@Z @ 0x101D1830 (-ThreadProc@CAutoplayDialog@@SGKPAX@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SGKPAX@Z @ 0x101D1910 (-ThreadProcNoContent@CAutoplayDialog@@SGKPAX@Z.c)
 *     ??_ECAutoplayUIData@@EAEPAXI@Z @ 0x101D45D0 (--_ECAutoplayUIData@@EAEPAXI@Z.c)
 *     ?Release@CAutoplayUIData@@QAEKXZ @ 0x101D4747 (-Release@CAutoplayUIData@@QAEKXZ.c)
 *     ?SetUI@CAutoplayUIData@@QAEJPAVCAutoplayDialog@@@Z @ 0x101D48E1 (-SetUI@CAutoplayUIData@@QAEJPAVCAutoplayDialog@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

signed __int32 __thiscall CAutoPlayHandlerChooser::Release(CAutoPlayHandlerChooser *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 36);
  if ( !v1 && this )
    (*(void (__thiscall **)(CAutoPlayHandlerChooser *, int))(*(_DWORD *)this + 24))(this, 1);
  return v1;
}
