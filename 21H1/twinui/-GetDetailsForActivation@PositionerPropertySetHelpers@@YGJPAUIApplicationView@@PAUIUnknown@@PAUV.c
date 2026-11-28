/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAUViewModeUsage@1@PAUSize@Foundation@Windows@@PAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x100C5FF5
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UAGHPAUIApplicationView@@PAUIUnknown@@@Z @ 0x100B1E30 (-ShouldHandleActivation@CompactOverlayPositioner@@UAGHPAUIApplicationView@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetTargetViewMode@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PAW4ApplicationViewMode@ViewManagement@UI@5@PA_N@Z @ 0x100AB585 (-GetTargetViewMode@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows.c)
 *     ?GetCompactOverlaySizeConstraints@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PAW4CompactOverlaySizeConstraints@1@@Z @ 0x100C60DE (-GetCompactOverlaySizeConstraints@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Fou.c)
 *     ?GetSizeHintWidth@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PAM@Z @ 0x100C613C (-GetSizeHintWidth@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@.c)
 *     ?GetSizeHintHeight@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PAM@Z @ 0x100C6193 (-GetSizeHintHeight@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__userpurge PositionerPropertySetHelpers::GetDetailsForActivation@<eax>(
        _DWORD **a1@<edx>,
        PositionerPropertySetHelpers *this,
        struct IApplicationView *a3,
        struct IUnknown *a4,
        struct PositionerPropertySetHelpers::ViewModeUsage *a5,
        struct Windows::Foundation::Size *a6,
        enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *a7)
{
  void *v8; // eax
  void *v9; // esi
  void *TargetViewMode; // eax
  void *SizeHintWidth; // eax
  void *SizeHintHeight; // eax
  void *CompactOverlaySizeConstraints; // eax
  struct Windows::Foundation::Collections::IPropertySet *v15; // [esp+0h] [ebp-28h]
  ViewModePreferencesHelpers *v16; // [esp+0h] [ebp-28h]
  unsigned int v17; // [esp+0h] [ebp-28h]
  char *v18; // [esp+4h] [ebp-24h]
  char *v19; // [esp+4h] [ebp-24h]
  const char *v20; // [esp+4h] [ebp-24h]
  bool *v21; // [esp+8h] [ebp-20h]
  float *v22; // [esp+8h] [ebp-20h]
  int v23; // [esp+8h] [ebp-20h]
  int v25; // [esp+14h] [ebp-14h]
  int v26[4]; // [esp+18h] [ebp-10h] BYREF

  LOBYTE(v25) = 0;
  if ( this )
  {
    *(_DWORD *)this = v25;
    *((_DWORD *)this + 1) = 0;
  }
  if ( a3 )
  {
    *(_DWORD *)a3 = 0;
    *((_DWORD *)a3 + 1) = 0;
  }
  if ( a4 )
    a4->__vftable = 0;
  if ( !a1 )
    return 0;
  v26[0] = 0;
  v26[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v26);
  v8 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
                 **a1,
                 a1,
                 &_GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                 v26);
  v9 = v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\PositionerPropertySetHelpers.h",
      v8,
      (unsigned int)v15,
      v18,
      (int)v21);
  }
  else
  {
    if ( this )
    {
      TargetViewMode = (void *)ViewModePreferencesHelpers::GetTargetViewMode(
                                 (_DWORD *)this + 1,
                                 v26[0],
                                 this,
                                 v15,
                                 (enum Windows::UI::ViewManagement::ApplicationViewMode *)v18,
                                 v21);
      if ( (int)TargetViewMode < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"Shell\\inc\\PositionerPropertySetHelpers.h",
          TargetViewMode,
          (unsigned int)v15,
          v18,
          (int)v21);
    }
    if ( a3 )
    {
      SizeHintWidth = (void *)ViewModePreferencesHelpers::GetSizeHintWidth(
                                v15,
                                (struct Windows::Foundation::Collections::IPropertySet *)v18,
                                (float *)v21);
      if ( (int)SizeHintWidth < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"Shell\\inc\\PositionerPropertySetHelpers.h",
          SizeHintWidth,
          (unsigned int)v16,
          v19,
          (int)v22);
      SizeHintHeight = (void *)ViewModePreferencesHelpers::GetSizeHintHeight(
                                 v16,
                                 (struct Windows::Foundation::Collections::IPropertySet *)v19,
                                 v22);
      if ( (int)SizeHintHeight < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"Shell\\inc\\PositionerPropertySetHelpers.h",
          SizeHintHeight,
          (unsigned int)v15,
          v18,
          (int)v21);
    }
    if ( a4 )
    {
      CompactOverlaySizeConstraints = (void *)ViewModePreferencesHelpers::GetCompactOverlaySizeConstraints(
                                                v15,
                                                (struct Windows::Foundation::Collections::IPropertySet *)v18,
                                                (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)v21);
      if ( (int)CompactOverlaySizeConstraints < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"Shell\\inc\\PositionerPropertySetHelpers.h",
          CompactOverlaySizeConstraints,
          v17,
          v20,
          v23);
    }
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v26);
  return v9;
}
