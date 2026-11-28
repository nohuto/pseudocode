/*
 * XREFs of ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD76BE
 * Callers:
 *     ??R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ @ 0x69997CCB (--R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ.c)
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_69af38e20a44344caa57bd614c21e182_@@QBEJXZ @ 0x69997D2E (--R_lambda_69af38e20a44344caa57bd614c21e182_@@QBEJXZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

int __usercall CDefaultAssociationsProfileHandler::ApplyMDMPolicy@<eax>(unsigned int a1@<esi>)
{
  CDefaultAssociationsProfileHandler *v2; // ecx
  int v3; // eax
  struct wil::ThreadErrorContext *v5; // [esp+0h] [ebp-38h]
  unsigned int v6; // [esp+4h] [ebp-34h]
  const struct DiagnosticsInfo *v7; // [esp+8h] [ebp-30h]
  struct DiagnosticsInfo v8; // [esp+10h] [ebp-28h] BYREF
  int v9; // [esp+18h] [ebp-20h]
  __int16 v10; // [esp+1Ch] [ebp-1Ch]
  _BYTE v11[20]; // [esp+20h] [ebp-18h] BYREF
  int v12; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v9 = 0;
  v8.cost = retaddr;
  v8.flags = (ULONG)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
  v10 = 649;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
  v12 = 0;
  v3 = _lambda_69af38e20a44344caa57bd614c21e182_::operator()(v2, a1);
  if ( v3 < 0 )
    wil::details::ReportFeatureError((int)v11, v3, (wil::details *)0x7F6223, &v8, v5, v6, v7);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v11);
  return 0;
}
