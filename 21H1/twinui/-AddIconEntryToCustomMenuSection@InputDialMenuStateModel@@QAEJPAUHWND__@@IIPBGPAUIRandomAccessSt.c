/*
 * XREFs of ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGPAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x102A1637
 * Callers:
 *     ?AddCustomMenuItemWithIcon@CInputDialExperienceManager@@UAGJ_KIIPAUHSTRING__@@IPAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1028DF20 (-AddCustomMenuItemWithIcon@CInputDialExperienceManager@@UAGJ_KIIPAUHSTRING__@@IPAUIRandomAccessS.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??0InputDialMenuItem@@QAE@ABUInputDialToolInfo@@@Z @ 0x10297E5E (--0InputDialMenuItem@@QAE@ABUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z @ 0x10299F20 (-AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z.c)
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QAEJPAUInputDialMenuItem@@PAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x102A17CA (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QAEJPAUInputDialMenuItem@@PAUIRandomAcce.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AAEJXZ @ 0x102A3B68 (-_DismissMenu@InputDialMenuStateModel@@AAEJXZ.c)
 */

void *__thiscall InputDialMenuStateModel::AddIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *Src,
        struct Windows::Storage::Streams::IRandomAccessStreamReference *a6,
        unsigned int a7)
{
  void *v8; // eax
  int v9; // eax
  void *v10; // eax
  void *v11; // esi
  void *v13; // eax
  unsigned int v14; // [esp+0h] [ebp-D8h]
  const char *v15; // [esp+4h] [ebp-D4h]
  int v16; // [esp+8h] [ebp-D0h]
  void *v17; // [esp+18h] [ebp-C0h] BYREF
  int v18[29]; // [esp+1Ch] [ebp-BCh] BYREF
  unsigned int v19; // [esp+90h] [ebp-48h] BYREF
  void *v20[6]; // [esp+94h] [ebp-44h] BYREF
  void *v21[10]; // [esp+ACh] [ebp-2Ch] BYREF
  int v22; // [esp+D4h] [ebp-4h]
  void *retaddr; // [esp+DCh] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    59,
    "AddIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    a2,
    a3,
    a7);
  v22 = 0;
  v19 = a7;
  std::wstring::wstring(v20, (void *)&pszDefault);
  LOBYTE(v22) = 1;
  std::wstring::wstring(v21, Src);
  LOBYTE(v22) = 2;
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)&v17, (const struct InputDialToolInfo *)&v19);
  LOBYTE(v22) = 3;
  v8 = (void *)InputDialMenuStateModel::AddImagePixelBufferToMenuItem(this, (struct InputDialMenuItem *)&v17, a6);
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v8,
      v14,
      v15,
      v16);
    v9 = std::char_traits<unsigned short>::length(dword_10085CD8);
    std::wstring::assign(
      v18,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      dword_10085CD8,
      v9);
  }
  v10 = AppCustomizedMenuMap::AddToolToMenuSection(
          (InputDialMenuStateModel *)((char *)this + 8),
          a2,
          a3,
          a4,
          (const struct InputDialMenuItem *)&v17);
  v11 = v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      326,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v10,
      v14,
      v15,
      v16);
    InputDialMenuItem::~InputDialMenuItem(&v17);
    std::wstring::_Tidy(v21, (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp", 1, 0);
    std::wstring::_Tidy(v20, (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp", 1, 0);
    return v11;
  }
  InputDialMenuItem::~InputDialMenuItem(&v17);
  std::wstring::_Tidy(v21, (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp", 1, 0);
  std::wstring::_Tidy(v20, (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp", 1, 0);
  v22 = -1;
  v13 = (void *)InputDialMenuStateModel::_DismissMenu(this);
  v11 = v13;
  if ( (int)v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      329,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v13,
      v14,
      v15,
      v16);
    return v11;
  }
  return 0;
}
