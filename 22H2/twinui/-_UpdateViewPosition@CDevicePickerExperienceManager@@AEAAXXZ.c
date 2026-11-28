/*
 * XREFs of ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1802051B0
 * Callers:
 *     ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180204AF0 (-OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x180204FB0 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     WPP_SF_d @ 0x18016CBE8 (WPP_SF_d.c)
 *     WPP_SF_dddd @ 0x180205460 (WPP_SF_dddd.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18022E8F4 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

void __fastcall CDevicePickerExperienceManager::_UpdateViewPosition(
        CDevicePickerExperienceManager *this,
        __int64 a2,
        __int64 a3)
{
  int v4; // eax

  if ( *((_QWORD *)this + 23) && *((_BYTE *)this + 104) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dddd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        a2,
        a3,
        *((unsigned int *)this + 22),
        *((_DWORD *)this + 23),
        *((_DWORD *)this + 24),
        *((_DWORD *)this + 25));
    }
    v4 = CSingleViewShellExperience::SetPosition(
           (CDevicePickerExperienceManager *)((char *)this + 160),
           (const struct tagRECT *)((char *)this + 88));
    if ( v4 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
        v4);
    }
  }
}
