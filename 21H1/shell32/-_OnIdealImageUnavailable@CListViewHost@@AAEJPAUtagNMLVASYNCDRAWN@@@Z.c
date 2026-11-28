/*
 * XREFs of ?_OnIdealImageUnavailable@CListViewHost@@AAEJPAUtagNMLVASYNCDRAWN@@@Z @ 0x699628EB
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z @ 0x6992C801 (-_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_bb00f63c7949cc6dfd8cf746b9b1ed71_::operator() @ 0x6999AF49 (_lambda_bb00f63c7949cc6dfd8cf746b9b1ed71_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999BFA3 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@det_ea_6999BFA3.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall CListViewHost::_OnIdealImageUnavailable(CListViewHost *this, struct tagNMLVASYNCDRAWN *a2)
{
  int v3; // eax
  int v4; // ecx
  int v5; // edx
  int v6; // ecx
  void *v7; // esi
  struct wil::ThreadErrorContext *v9; // [esp+0h] [ebp-5Ch]
  const char *v10; // [esp+4h] [ebp-58h]
  const struct DiagnosticsInfo *v11; // [esp+8h] [ebp-54h]
  _BYTE v12[12]; // [esp+10h] [ebp-4Ch] BYREF
  struct DiagnosticsInfo v13; // [esp+1Ch] [ebp-40h] BYREF
  const char *v14; // [esp+24h] [ebp-38h]
  __int16 v15; // [esp+28h] [ebp-34h]
  CListViewHost *v16; // [esp+2Ch] [ebp-30h]
  struct IItem **v17; // [esp+30h] [ebp-2Ch]
  struct tagNMLVASYNCDRAWN **v18; // [esp+34h] [ebp-28h]
  int *v19; // [esp+38h] [ebp-24h]
  struct tagNMLVASYNCDRAWN *v20; // [esp+3Ch] [ebp-20h] BYREF
  int v21; // [esp+40h] [ebp-1Ch] BYREF
  struct IItem *v22[5]; // [esp+44h] [ebp-18h] BYREF
  int v23; // [esp+58h] [ebp-4h]
  int retaddr; // [esp+60h] [ebp+4h]

  v20 = a2;
  *((_DWORD *)a2 + 9) = 1;
  if ( *((_DWORD *)this + 134) )
  {
    v22[0] = 0;
    v23 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v22);
    if ( CListViewHost::_GetVisibleItem(this, *((_DWORD *)v20 + 6), v22) >= 0 )
    {
      v21 = 0;
      v3 = *((_DWORD *)v20 + 4);
      if ( v3 >= 0 )
      {
        v4 = 0;
        if ( (v3 & 1) != 0 )
        {
          v4 = 1;
          v21 = 1;
        }
        if ( (v3 & 0x10) != 0 )
          v21 = v4 | 2;
      }
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
      {
        v16 = this;
        v17 = v22;
        v18 = &v20;
        v19 = &v21;
        v13.cost = retaddr;
        v13.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
        v14 = "OnIdealImageUnavailable";
        v15 = 7898;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(1, 0, v6);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12);
        LOBYTE(v23) = 1;
        v7 = (void *)lambda_bb00f63c7949cc6dfd8cf746b9b1ed71_::operator()();
        if ( (int)v7 < 0 )
          wil::details::ReportFeatureError((wil::details *)0x7E506B, &v13, v9, (unsigned int)v10, v11);
        wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v12);
        if ( (int)v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
            v7,
            (unsigned int)v9,
            v10,
            (int)v11);
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, struct IItem *, _DWORD, int, _DWORD, int))(**((_DWORD **)this + 134) + 68))(
          *(_DWORD *)(**((_DWORD **)this + 134) + 68),
          *((_DWORD *)this + 134),
          v22[0],
          *((_DWORD *)v20 + 4),
          v5,
          *((_DWORD *)v20 + 3),
          (int)v20 + 36);
      }
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v22);
  }
  return 1;
}
