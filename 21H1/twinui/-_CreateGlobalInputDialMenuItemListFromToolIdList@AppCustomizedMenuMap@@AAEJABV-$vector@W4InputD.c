/*
 * XREFs of ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AAEJABV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1029CE97
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029D425 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@UInputDialMenuItem@@V-$alloca.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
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

int __stdcall AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(int **a1, int a2)
{
  int *v2; // esi
  int *v3; // eax
  UINT v4; // edi
  int *v5; // ebx
  size_t v7; // [esp-4h] [ebp-2ECh]
  unsigned int v8; // [esp+4h] [ebp-2E4h]
  const char *v9; // [esp+8h] [ebp-2E0h]
  int *v10; // [esp+10h] [ebp-2D8h]
  void *v11[31]; // [esp+18h] [ebp-2D0h] BYREF
  int v12; // [esp+94h] [ebp-254h] BYREF
  void *v13[6]; // [esp+98h] [ebp-250h] BYREF
  void *v14[6]; // [esp+B0h] [ebp-238h] BYREF
  WCHAR Buffer[270]; // [esp+C8h] [ebp-220h] BYREF
  int v16; // [esp+2E4h] [ebp-4h]
  int retaddr; // [esp+2ECh] [ebp+4h]

  v2 = *a1;
  v3 = a1[1];
  v10 = v3;
  while ( v2 != v3 )
  {
    switch ( *v2 )
    {
      case 0:
        v4 = 13302;
        v5 = &dword_100429A4;
        goto LABEL_14;
      case 1:
        v4 = 13301;
        v5 = &dword_100429AC;
        goto LABEL_14;
      case 2:
        v4 = 13305;
        v5 = &dword_100429B4;
        goto LABEL_14;
      case 3:
        v4 = 13307;
        v5 = &dword_10085224;
        goto LABEL_14;
      case 4:
        v4 = 13303;
        v5 = &dword_100429A8;
        goto LABEL_14;
      case 5:
        v4 = 13304;
        v5 = &dword_100429B0;
        goto LABEL_14;
      case 6:
        v4 = 13308;
        v5 = &dword_10085230;
        goto LABEL_14;
      case 7:
        v4 = 13309;
        v5 = &dword_10085274;
        goto LABEL_14;
      case 8:
        v4 = 13310;
        v5 = &dword_1008524C;
        goto LABEL_14;
      case 9:
        v4 = 13306;
        v5 = &dword_10085228;
LABEL_14:
        LODWORD(v7) = 520;
        memset(Buffer, 0, v7);
        if ( !LoadStringW((HINSTANCE)&_ImageBase, v4, Buffer, 260) )
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                   (void *)HIDWORD(v7),
                   v8,
                   v9);
        v16 = 0;
        v12 = *v2;
        std::wstring::wstring(v13, v5);
        LOBYTE(v16) = 1;
        std::wstring::wstring(v14, Buffer);
        LOBYTE(v16) = 2;
        InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v11, (const struct InputDialToolInfo *)&v12);
        LOBYTE(v16) = 3;
        std::vector<InputDialMenuItem>::push_back(v11);
        LOBYTE(v16) = 2;
        InputDialMenuItem::~InputDialMenuItem(v11);
        LOBYTE(v16) = 4;
        std::wstring::_Tidy(v14, 0, 1, 0);
        std::wstring::_Tidy(v13, 0, 1, 0);
        LOBYTE(v16) = 0;
LABEL_18:
        v16 = -1;
        ++v2;
        v3 = v10;
        break;
      default:
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          48,
          "CreateGlobalInputDialMenuItemListFromToolId: Adding incorrect Tool");
        goto LABEL_18;
    }
  }
  return 0;
}
