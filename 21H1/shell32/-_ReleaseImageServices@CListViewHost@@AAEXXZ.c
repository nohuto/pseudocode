/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AAEXXZ @ 0x6996BF30
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AAEJXZ @ 0x6994B7AA (-ReloadImageServices@CListViewHost@@AAEJXZ.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z @ 0x6994D140 (-SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z.c)
 *     ?Destroy@CListViewHost@@UAGJXZ @ 0x69978620 (-Destroy@CListViewHost@@UAGJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_a9dd987938df6c76c1bb1458958f4179_::operator() @ 0x6999ADB4 (_lambda_a9dd987938df6c76c1bb1458958f4179_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999BFA3 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@det_ea_6999BFA3.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void __thiscall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  int *v2; // ebx
  int v3; // edx
  int v4; // ecx
  struct wil::ThreadErrorContext *v5; // [esp+0h] [ebp-3Ch]
  unsigned int v6; // [esp+4h] [ebp-38h]
  const struct DiagnosticsInfo *v7; // [esp+8h] [ebp-34h]
  struct DiagnosticsInfo v8; // [esp+10h] [ebp-2Ch] BYREF
  const char *v9; // [esp+18h] [ebp-24h]
  __int16 v10; // [esp+1Ch] [ebp-20h]
  _BYTE v11[12]; // [esp+20h] [ebp-1Ch] BYREF
  int v12[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v13; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  v2 = (int *)((char *)this + 536);
  if ( *((_DWORD *)this + 134) )
  {
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v8.cost = retaddr;
      v12[0] = (int)this;
      v8.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
      v9 = "ReleaseImageServices";
      v10 = 3941;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(1, 0, v4);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
      v13 = 0;
      if ( lambda_a9dd987938df6c76c1bb1458958f4179_::operator()((int)v12) < 0 )
        wil::details::ReportFeatureError((wil::details *)0x7E506B, &v8, v5, v6, v7);
      v13 = -1;
      wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v11);
      v3 = *v2;
    }
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 76))(
      *(_DWORD *)(*(_DWORD *)v3 + 76),
      v3,
      *((_DWORD *)this + 135));
    *((_DWORD *)this + 135) = 0;
    SafeRelease<IBrowserProgressSessionProvider>(v2);
  }
}
