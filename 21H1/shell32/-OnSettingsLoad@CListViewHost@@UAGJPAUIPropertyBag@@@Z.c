/*
 * XREFs of ?OnSettingsLoad@CListViewHost@@UAGJPAUIPropertyBag@@@Z @ 0x69968B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_b437aaf838a5e5024ef9724c3c3cb306_::operator() @ 0x6999ADFD (_lambda_b437aaf838a5e5024ef9724c3c3cb306_--operator().c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void *__stdcall CListViewHost::OnSettingsLoad(CListViewHost *this, struct IPropertyBag *a2)
{
  void *v2; // esi
  struct wil::ThreadErrorContext *v4; // [esp+0h] [ebp-40h]
  const char *v5; // [esp+4h] [ebp-3Ch]
  const struct DiagnosticsInfo *v6; // [esp+8h] [ebp-38h]
  struct DiagnosticsInfo v7; // [esp+10h] [ebp-30h] BYREF
  const char *v8; // [esp+18h] [ebp-28h]
  __int16 v9; // [esp+1Ch] [ebp-24h]
  _BYTE v10[12]; // [esp+20h] [ebp-20h] BYREF
  _DWORD v11[5]; // [esp+2Ch] [ebp-14h] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  if ( (*((_BYTE *)this + 572) & 0x20) == 0 )
    return 0;
  v11[0] = (char *)this - 40;
  v11[1] = &a2;
  v7.cost = retaddr;
  v7.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
  v8 = "OnSettingsLoad";
  v9 = 2302;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  v11[4] = 0;
  v2 = (void *)lambda_b437aaf838a5e5024ef9724c3c3cb306_::operator()(v11);
  if ( (int)v2 < 0 )
    wil::details::ReportFeatureError((wil::details *)0x31C5E6, &v7, v4, (unsigned int)v5, v6);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v10);
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
    v2,
    (unsigned int)v4,
    v5,
    (int)v6);
  return v2;
}
