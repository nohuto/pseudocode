/*
 * XREFs of ?GetSpecialTextColor@CProperTreeHost@@AAEKW4ColorIndex@@_N@Z @ 0x69BF5045
 * Callers:
 *     ?ItemPrePaint@CProperTreeHost@@UAGJPAUHDC__@@PAUtagRECT@@PAUNSTCCUSTOMDRAW@@PAK3PAJ@Z @ 0x69BF5340 (-ItemPrePaint@CProperTreeHost@@UAGJPAUHDC__@@PAUtagRECT@@PAUNSTCCUSTOMDRAW@@PAK3PAJ@Z.c)
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_c617acbd6b763a6f148c238b959d51e5_::operator() @ 0x699995D6 (_lambda_c617acbd6b763a6f148c238b959d51e5_--operator().c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

int __userpurge CProperTreeHost::GetSpecialTextColor@<eax>(_DWORD *a1@<ecx>, int a2, struct DiagnosticsInfo a3)
{
  int v3; // esi
  struct wil::ThreadErrorContext *v5; // [esp+0h] [ebp-38h]
  _DWORD *StackCookie; // [esp+4h] [ebp-34h] BYREF
  const struct DiagnosticsInfo *StackCookie_4; // [esp+8h] [ebp-30h]
  int *v8; // [esp+Ch] [ebp-2Ch]
  int *v9; // [esp+10h] [ebp-28h]
  struct DiagnosticsInfo v10; // [esp+14h] [ebp-24h] BYREF
  const char *v11; // [esp+1Ch] [ebp-1Ch]
  __int16 v12; // [esp+20h] [ebp-18h]
  _BYTE v13[12]; // [esp+24h] [ebp-14h] BYREF
  int v14; // [esp+30h] [ebp-8h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  StackCookie = a1;
  StackCookie_4 = &a3;
  v8 = &a2;
  v9 = &v14;
  v10.cost = retaddr;
  v10.flags = (ULONG)"shell\\shell32\\propertreehost.cpp";
  v11 = "NavPane_SpecialTextColor";
  v12 = 2083;
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
  v3 = lambda_c617acbd6b763a6f148c238b959d51e5_::operator()(&StackCookie);
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (int)v13,
      v3,
      (wil::details *)0x9EA665,
      &v10,
      v5,
      (unsigned int)StackCookie,
      StackCookie_4);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v13);
  if ( v3 >= 0 )
    return v14;
  else
    return dword_6981F664[4 * a2];
}
