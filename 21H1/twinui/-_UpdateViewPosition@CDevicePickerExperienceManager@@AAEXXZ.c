/*
 * XREFs of ?_UpdateViewPosition@CDevicePickerExperienceManager@@AAEXXZ @ 0x102476E5
 * Callers:
 *     ?OnViewShown@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102471E0 (-OnViewShown@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UAGJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x10247580 (-ShowFlyout@CDevicePickerExperienceManager@@UAGJURect@Foundation@Windows@@W4Placement@Popups@UI@.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_dddd@32 @ 0x102478B3 (_WPP_SF_dddd@32.c)
 *     ?SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z @ 0x1025D9A6 (-SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z.c)
 */

void __thiscall CDevicePickerExperienceManager::_UpdateViewPosition(CDevicePickerExperienceManager *this)
{
  int v2; // eax

  if ( *((_DWORD *)this + 27) && *((_BYTE *)this + 60) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dddd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        *((_DWORD *)this + 11),
        *((_DWORD *)this + 12),
        *((_DWORD *)this + 13),
        *((_DWORD *)this + 14));
    }
    v2 = CSingleViewShellExperience::SetPosition(
           (CDevicePickerExperienceManager *)((char *)this + 96),
           (const struct tagRECT *)((char *)this + 44));
    if ( v2 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        29,
        (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v2);
    }
  }
}
