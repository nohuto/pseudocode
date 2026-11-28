/*
 * XREFs of ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBG111I@Z @ 0x102A14A3
 * Callers:
 *     ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UAGJ_KIIPAUHSTRING__@@111I@Z @ 0x1028DE80 (-AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UAGJ_KIIPAUHSTRING__@@111I@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??0InputDialMenuItem@@QAE@ABUInputDialToolInfo@@@Z @ 0x10297E5E (--0InputDialMenuItem@@QAE@ABUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z @ 0x10299F20 (-AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AAEJXZ @ 0x102A3B68 (-_DismissMenu@InputDialMenuStateModel@@AAEJXZ.c)
 */

void *__thiscall InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *Src,
        unsigned __int16 *a8,
        unsigned int a9)
{
  int v9; // eax
  int v10; // eax
  void *v11; // eax
  void *v12; // esi
  void *v14; // eax
  unsigned int v15; // [esp+0h] [ebp-E0h]
  const char *v16; // [esp+4h] [ebp-DCh]
  int v17; // [esp+8h] [ebp-D8h]
  void *v19[18]; // [esp+20h] [ebp-C0h] BYREF
  int v20[6]; // [esp+68h] [ebp-78h] BYREF
  int v21[6]; // [esp+80h] [ebp-60h] BYREF
  unsigned int v22; // [esp+98h] [ebp-48h] BYREF
  void *v23[6]; // [esp+9Ch] [ebp-44h] BYREF
  void *v24[10]; // [esp+B4h] [ebp-2Ch] BYREF
  int v25; // [esp+DCh] [ebp-4h]
  int retaddr; // [esp+E4h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    89,
    "AddFontIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    a2,
    a3,
    a9);
  v25 = 0;
  v22 = a9;
  std::wstring::wstring(v23, a6);
  LOBYTE(v25) = 1;
  std::wstring::wstring(v24, a5);
  LOBYTE(v25) = 2;
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v19, (const struct InputDialToolInfo *)&v22);
  LOBYTE(v25) = 3;
  v9 = std::char_traits<unsigned short>::length(Src);
  std::wstring::assign(v20, (int)Src, Src, v9);
  v10 = std::char_traits<unsigned short>::length(a8);
  std::wstring::assign(v21, (int)Src, a8, v10);
  v11 = AppCustomizedMenuMap::AddToolToMenuSection(
          (InputDialMenuStateModel *)((char *)this + 8),
          a2,
          a3,
          a4,
          (const struct InputDialMenuItem *)v19);
  v12 = v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      355,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v11,
      v15,
      v16,
      v17);
    InputDialMenuItem::~InputDialMenuItem(v19);
    std::wstring::_Tidy(v24, (int)Src, 1, 0);
    std::wstring::_Tidy(v23, (int)Src, 1, 0);
    return v12;
  }
  InputDialMenuItem::~InputDialMenuItem(v19);
  std::wstring::_Tidy(v24, (int)Src, 1, 0);
  std::wstring::_Tidy(v23, (int)Src, 1, 0);
  v25 = -1;
  v14 = (void *)InputDialMenuStateModel::_DismissMenu(this);
  v12 = v14;
  if ( (int)v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      359,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v14,
      v15,
      v16,
      v17);
    return v12;
  }
  return 0;
}
