/*
 * XREFs of ?OnSettingsSave@CListViewHost@@UAGJPAUIPropertyBag@@@Z @ 0x69967E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_3f82ffee8a658f49d0d9136ecdb2ffd5_::operator() @ 0x6999A82F (_lambda_3f82ffee8a658f49d0d9136ecdb2ffd5_--operator().c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

int __stdcall CListViewHost::OnSettingsSave(CListViewHost *this, struct IPropertyBag *a2)
{
  int v3; // ecx
  void *v4; // edi
  HWND v5; // [esp-8h] [ebp-48h]
  UINT_PTR v6; // [esp-4h] [ebp-44h]
  const char *v7; // [esp+4h] [ebp-3Ch]
  const struct DiagnosticsInfo *v8; // [esp+8h] [ebp-38h]
  _BYTE v9[12]; // [esp+10h] [ebp-30h] BYREF
  struct DiagnosticsInfo v10; // [esp+1Ch] [ebp-24h] BYREF
  const char *v11; // [esp+24h] [ebp-1Ch]
  __int16 v12; // [esp+28h] [ebp-18h]
  char v13[4]; // [esp+2Ch] [ebp-14h] BYREF
  struct IPropertyBag **v14; // [esp+30h] [ebp-10h]
  int v15; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  if ( !*((_DWORD *)this + 122) )
    return -2147024875;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 40)) )
  {
    *(_DWORD *)v13 = v3;
    v14 = &a2;
    v10.cost = retaddr;
    v10.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
    v11 = "OnSettingsSave";
    v12 = 2319;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
    v15 = 0;
    v4 = (void *)lambda_3f82ffee8a658f49d0d9136ecdb2ffd5_::operator()(v13);
    if ( (int)v4 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)0x31C5E6,
        &v10,
        (struct wil::ThreadErrorContext *)HIDWORD(v6),
        (unsigned int)v7,
        v8);
    wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v9);
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        v4,
        HIDWORD(v6),
        v7,
        (int)v8);
      return (int)v4;
    }
    if ( *((_BYTE *)this + 413) )
    {
      LODWORD(v6) = 1;
      v5 = (HWND)*((_DWORD *)this + 110);
      *((_BYTE *)this + 413) = 0;
      KillTimer(v5, v6);
    }
  }
  return 0;
}
