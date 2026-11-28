/*
 * XREFs of ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@IIPBGII@Z @ 0x102A1A33
 * Callers:
 *     ?AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UAGJ_KIIPAUHSTRING__@@II@Z @ 0x1028DFB0 (-AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UAGJ_KIIPAUHSTRING__@@II@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??0InputDialMenuItem@@QAE@ABUInputDialToolInfo@@@Z @ 0x10297E5E (--0InputDialMenuItem@@QAE@ABUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z @ 0x10299F20 (-AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AAEJXZ @ 0x102A3B68 (-_DismissMenu@InputDialMenuStateModel@@AAEJXZ.c)
 */

int __thiscall InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *Src,
        unsigned int a6,
        unsigned int a7)
{
  int *v7; // eax
  void *v8; // eax
  int v9; // esi
  int v10; // edx
  unsigned int v12; // [esp+0h] [ebp-D4h]
  const char *v13; // [esp+4h] [ebp-D0h]
  int v14; // [esp+8h] [ebp-CCh]
  void *v16[30]; // [esp+14h] [ebp-C0h] BYREF
  unsigned int v17; // [esp+8Ch] [ebp-48h] BYREF
  void *v18[6]; // [esp+90h] [ebp-44h] BYREF
  void *v19[10]; // [esp+A8h] [ebp-2Ch] BYREF
  int v20; // [esp+D0h] [ebp-4h]
  int retaddr; // [esp+D8h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    253,
    "AddKnownIconEntryToCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    a2,
    a3,
    a7);
  switch ( a6 )
  {
    case 0u:
      v7 = &dword_100429AC;
      goto LABEL_11;
    case 1u:
      v7 = &dword_100429B4;
      goto LABEL_11;
    case 2u:
      v7 = &dword_100429A8;
      goto LABEL_11;
    case 3u:
      v7 = &dword_100429A4;
      goto LABEL_11;
    case 4u:
      v7 = &dword_100429B0;
      goto LABEL_11;
    case 5u:
      v7 = &dword_10085270;
      goto LABEL_11;
    case 6u:
      v7 = (int *)&byte_10085278;
      goto LABEL_11;
    case 7u:
      v7 = &dword_1008526C;
      goto LABEL_11;
    case 8u:
      v7 = &dword_1008522C;
LABEL_11:
      v20 = 0;
      v17 = a7;
      std::wstring::wstring(v18, v7);
      LOBYTE(v20) = 1;
      std::wstring::wstring(v19, Src);
      LOBYTE(v20) = 2;
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v16, (const struct InputDialToolInfo *)&v17);
      LOBYTE(v20) = 3;
      v8 = AppCustomizedMenuMap::AddToolToMenuSection(
             (InputDialMenuStateModel *)((char *)this + 8),
             a2,
             a3,
             a4,
             (const struct InputDialMenuItem *)v16);
      v9 = (int)v8;
      if ( (int)v8 >= 0 )
      {
        InputDialMenuItem::~InputDialMenuItem(v16);
        std::wstring::_Tidy(v19, (int)Src, 1, 0);
        std::wstring::_Tidy(v18, (int)Src, 1, 0);
        v20 = -1;
        v9 = InputDialMenuStateModel::_DismissMenu(this);
        if ( v9 >= 0 )
          return 0;
        v10 = 301;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          v10,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (void *)v9,
          v12,
          v13,
          v14);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          298,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v8,
          v12,
          v13,
          v14);
        InputDialMenuItem::~InputDialMenuItem(v16);
        std::wstring::_Tidy(v19, (int)Src, 1, 0);
        std::wstring::_Tidy(v18, (int)Src, 1, 0);
      }
      return v9;
    default:
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        49,
        "Invalid Icon");
      v9 = -2147024809;
      v10 = 306;
      goto LABEL_17;
  }
}
