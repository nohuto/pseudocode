/*
 * XREFs of ?_GetSetColorProp@CProperTreeHost@@AAEXPBUPropertyInfo@DirectUI@@PAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x698C14E4
 * Callers:
 *     ?_SetColors@CProperTreeHost@@AAEXXZ @ 0x698C1459 (-_SetColors@CProperTreeHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     _lambda_8e179a6bb476536d72e0fb0f6954da55_::operator() @ 0x69969E7E (_lambda_8e179a6bb476536d72e0fb0f6954da55_--operator().c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986587 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x6998679E (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void __thiscall CProperTreeHost::_GetSetColorProp(
        CProperTreeHost *this,
        const struct DirectUI::PropertyInfo *a2,
        struct IVisualProperties *a3,
        enum VPCOLORFLAGS a4)
{
  struct wil::ThreadErrorContext *v5; // [esp+0h] [ebp-54h]
  unsigned int v6; // [esp+4h] [ebp-50h]
  const struct DiagnosticsInfo *v7; // [esp+8h] [ebp-4Ch]
  _BYTE v8[12]; // [esp+10h] [ebp-44h] BYREF
  struct DiagnosticsInfo v9; // [esp+1Ch] [ebp-38h] BYREF
  const char *v10; // [esp+24h] [ebp-30h]
  __int16 v11; // [esp+28h] [ebp-2Ch]
  CProperTreeHost *v12; // [esp+2Ch] [ebp-28h]
  enum VPCOLORFLAGS *v13; // [esp+30h] [ebp-24h]
  int *v14; // [esp+34h] [ebp-20h]
  char *v15; // [esp+38h] [ebp-1Ch]
  int v16; // [esp+3Ch] [ebp-18h] BYREF
  char v17; // [esp+43h] [ebp-11h] BYREF
  int v18; // [esp+50h] [ebp-4h]
  int retaddr; // [esp+58h] [ebp+4h]

  v16 = 0;
  v17 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(1, 0, this);
  v12 = this;
  v13 = &a4;
  v14 = &v16;
  v15 = &v17;
  v9.cost = retaddr;
  v9.flags = (ULONG)"shell\\shell32\\propertreehost.cpp";
  v10 = "DarkTheme_NavPane";
  v11 = 380;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(101);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
  v18 = 0;
  if ( (int)lambda_8e179a6bb476536d72e0fb0f6954da55_::operator()() < 0 )
    wil::details::ReportFeatureError((wil::details *)0x9EA665, &v9, v5, v6, v7);
  v18 = -1;
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v8);
  if ( v17 )
    ((void (__thiscall *)(HRESULT (__stdcall *)(IVisualProperties *, VPCOLORFLAGS, COLORREF), struct IVisualProperties *, enum VPCOLORFLAGS, int))a3->lpVtbl->SetColor)(
      a3->lpVtbl->SetColor,
      a3,
      a4,
      v16 & 0xFFFFFF);
}
