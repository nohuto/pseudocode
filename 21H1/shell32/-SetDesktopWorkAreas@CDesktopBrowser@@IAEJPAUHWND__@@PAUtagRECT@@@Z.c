/*
 * XREFs of ?SetDesktopWorkAreas@CDesktopBrowser@@IAEJPAUHWND__@@PAUtagRECT@@@Z @ 0x69915AF4
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z @ 0x69915A35 (-UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z.c)
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999BEFE (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     _lambda_fde8ffc6b50233d5368417d864b80e74_::operator() @ 0x699A28A9 (_lambda_fde8ffc6b50233d5368417d864b80e74_--operator().c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

int __thiscall CDesktopBrowser::SetDesktopWorkAreas(CDesktopBrowser *this, HWND a2, struct tagRECT *a3)
{
  void *v4; // esi
  struct wil::ThreadErrorContext *v5; // [esp+0h] [ebp-48h]
  const char *v6; // [esp+4h] [ebp-44h]
  const struct DiagnosticsInfo *v7; // [esp+8h] [ebp-40h]
  struct DiagnosticsInfo v8; // [esp+10h] [ebp-38h] BYREF
  const char *v9; // [esp+18h] [ebp-30h]
  __int16 v10; // [esp+1Ch] [ebp-2Ch]
  _BYTE v11[12]; // [esp+20h] [ebp-28h] BYREF
  CDesktopBrowser *v12; // [esp+2Ch] [ebp-1Ch]
  HWND *v13; // [esp+30h] [ebp-18h]
  struct tagRECT **v14; // [esp+34h] [ebp-14h]
  int v15; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  if ( !*((_DWORD *)this + 20) )
    return -2147467259;
  v12 = this;
  v13 = &a2;
  v14 = &a3;
  v8.cost = retaddr;
  v8.flags = (ULONG)"shell\\shell32\\unicpp\\desktop.cpp";
  v9 = "SetDesktopWorkAreas";
  v10 = 1664;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(1, 2, 1);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
  v15 = 0;
  v4 = (void *)lambda_fde8ffc6b50233d5368417d864b80e74_::operator()();
  if ( (int)v4 < 0 )
    wil::details::ReportFeatureError((wil::details *)0x31C5E6, &v8, v5, (unsigned int)v6, v7);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v11);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\desktop.cpp",
      v4,
      (unsigned int)v5,
      v6,
      (int)v7);
  return (int)v4;
}
