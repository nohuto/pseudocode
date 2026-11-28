/*
 * XREFs of ?_AddGlobalTool@InputDialMenuStateModel@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@IPBGPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A39AA
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102A262E (-SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU-$IIterable@W4RadialControllerSy.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??0InputDialMenuItem@@QAE@ABUInputDialToolInfo@@@Z @ 0x10297E5E (--0InputDialMenuItem@@QAE@ABUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEX$$QAUInputDialMenuItem@@@Z @ 0x102A06FD (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEX$$QAUIn.c)
 */

int __stdcall InputDialMenuStateModel::_AddGlobalTool(int a1, UINT uID, void *Src, int *a4)
{
  size_t v5; // [esp-4h] [ebp-2E0h]
  void *v6; // [esp+0h] [ebp-2DCh]
  unsigned int v7; // [esp+4h] [ebp-2D8h]
  const char *v8; // [esp+8h] [ebp-2D4h]
  void *v9[30]; // [esp+14h] [ebp-2C8h] BYREF
  int v10; // [esp+8Ch] [ebp-250h] BYREF
  void *v11[6]; // [esp+90h] [ebp-24Ch] BYREF
  void *v12[6]; // [esp+A8h] [ebp-234h] BYREF
  WCHAR Buffer[268]; // [esp+C0h] [ebp-21Ch] BYREF
  int v14; // [esp+2D8h] [ebp-4h]
  int retaddr; // [esp+2E0h] [ebp+4h]

  LODWORD(v5) = 520;
  memset(Buffer, 0, v5);
  if ( !LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 260) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
             v6,
             v7,
             v8);
  v14 = 0;
  v10 = a1;
  std::wstring::wstring(v11, Src);
  LOBYTE(v14) = 1;
  std::wstring::wstring(v12, Buffer);
  LOBYTE(v14) = 2;
  InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v9, (const struct InputDialToolInfo *)&v10);
  LOBYTE(v14) = 3;
  std::vector<InputDialMenuItem>::push_back(a4, v9);
  LOBYTE(v14) = 2;
  InputDialMenuItem::~InputDialMenuItem(v9);
  LOBYTE(v14) = 4;
  std::wstring::_Tidy(v12, 0, 1, 0);
  std::wstring::_Tidy(v11, 0, 1, 0);
  return 0;
}
