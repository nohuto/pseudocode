/*
 * XREFs of ?_SetAppId@AppCustomizedMenuMap@@AAEJPBG@Z @ 0x1029F21B
 * Callers:
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z @ 0x1029AF6A (-LookupAndSetAppId@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?SetAppId@InputGlobalToolHandler@@QAEJPBG@Z @ 0x102A8141 (-SetAppId@InputGlobalToolHandler@@QAEJPBG@Z.c)
 */

void *__thiscall AppCustomizedMenuMap::_SetAppId(AppCustomizedMenuMap *this, unsigned __int16 *Src)
{
  int v3; // eax
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  int retaddr; // [esp+28h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    26,
    "_SetAppId: appId=%ws",
    Src);
  v3 = std::char_traits<unsigned short>::length(Src);
  std::wstring::assign(
    (_DWORD *)this + 29,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    Src,
    v3);
  v4 = (void *)InputGlobalToolHandler::SetAppId(*((InputGlobalToolHandler **)this + 37), Src);
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1057,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    v4,
    v7,
    v8,
    v9);
  return v5;
}
