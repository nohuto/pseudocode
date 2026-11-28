/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z @ 0x1029BA6C
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PA_N@Z @ 0x102A2377 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PA_N@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x102933D1 (-find@-$_Tree@V-$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@s.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE@ABV01@@Z @ 0x10297C38 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetTools@MenuSection@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029ADCD (-GetTools@MenuSection@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std.c)
 *     ?Invoke@MenuSection@@QAEJIPBG@Z @ 0x1029AE3D (-Invoke@MenuSection@@QAEJIPBG@Z.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AAE_NABV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPAI1@Z @ 0x1029E22D (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AAE_NABV-$vector@V-$shared_ptr@VMenu.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x102A80E8 (-SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

void *__thiscall AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        bool *a4)
{
  int v5; // esi
  _DWORD *v6; // eax
  int v7; // edx
  _DWORD *v8; // ecx
  int *v9; // esi
  _DWORD *v10; // edi
  bool *v11; // eax
  void *Tools; // esi
  int v13; // edx
  InputGlobalToolHandler *v14; // ecx
  MenuSection *v15; // edx
  const unsigned __int16 *v16; // eax
  void *v17; // eax
  unsigned int v19; // [esp+0h] [ebp-4Ch]
  const char *v20; // [esp+4h] [ebp-48h]
  int v21; // [esp+8h] [ebp-44h]
  _DWORD *v22[3]; // [esp+10h] [ebp-3Ch] BYREF
  int v23; // [esp+1Ch] [ebp-30h] BYREF
  HWND v24; // [esp+20h] [ebp-2Ch] BYREF
  int v25; // [esp+24h] [ebp-28h] BYREF
  int v26; // [esp+28h] [ebp-24h] BYREF
  bool *v27; // [esp+2Ch] [ebp-20h] BYREF
  InputDialMenuItem *v28; // [esp+30h] [ebp-1Ch] BYREF
  int v29; // [esp+34h] [ebp-18h]
  int v30; // [esp+38h] [ebp-14h]
  int v31; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  v24 = a2;
  v27 = a4;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    21,
    "SelectPreviouslyActiveMenuItem: for 0x%08x",
    a2);
  *a4 = 0;
  if ( a2 == a3 || IsShellFrameWindow(a3) && (HWND)GetModernAppWindow(a3) == a2 )
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (int *)this,
      &v26,
      &v24);
    v5 = v26;
    if ( v26 != *(_DWORD *)this )
    {
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v22, (_DWORD **)(v26 + 20));
      v31 = 0;
      if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                              v22,
                              *(_DWORD *)(v5 + 44),
                              &v23,
                              &v25) )
      {
        v7 = v23;
        v8 = (_DWORD *)(v5 + 32);
        v6 = (_DWORD *)(v5 + 44);
        v28 = *(InputDialMenuItem **)(v5 + 44);
        v9 = (int *)(v5 + 48);
        v29 = *v9;
        v30 = v9[1];
        v10 = v6;
        v11 = v27;
        *v10++ = *v8;
        *v10 = v8[1];
        v10[1] = v8[2];
        *v8 = v28;
        v8[1] = v29;
        v8[2] = v30;
        *v11 = 1;
        if ( v7 )
        {
          v15 = (MenuSection *)v22[0][2 * v7];
          v16 = (const unsigned __int16 *)((char *)this + 116);
          if ( *((_DWORD *)this + 34) >= 8u )
            v16 = *(const unsigned __int16 **)v16;
          v17 = MenuSection::Invoke(v15, *(_DWORD *)(120 * v25 + *((_DWORD *)v15 + 1)), v16);
          Tools = v17;
          if ( (int)v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              557,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              v17,
              v19,
              v20,
              v21);
            goto LABEL_17;
          }
        }
        else
        {
          v28 = 0;
          v29 = 0;
          v30 = 0;
          LOBYTE(v31) = 1;
          Tools = (void *)MenuSection::GetTools(**(const struct InputDialMenuItem ****)(v26 + 20), &v28);
          if ( (int)Tools < 0 )
          {
            v13 = 551;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              v13,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              Tools,
              v19,
              v20,
              v21);
            std::vector<InputDialMenuItem>::_Tidy((InputDialAppToolsInfo *)&v28);
LABEL_17:
            std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v22);
            return Tools;
          }
          v14 = (InputGlobalToolHandler *)*((_DWORD *)this + 37);
          v27 = (bool *)*((_DWORD *)v28 + 30 * v25);
          Tools = (void *)InputGlobalToolHandler::SetActiveTool(
                            v14,
                            (const enum InputDialCommon::InputDialMenuGlobalTool *)&v27,
                            1);
          if ( (int)Tools < 0 )
          {
            v13 = 552;
            goto LABEL_11;
          }
          std::vector<InputDialMenuItem>::_Tidy((InputDialAppToolsInfo *)&v28);
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          50,
          "Attempting to activate menu item at %d index failed",
          *(_DWORD *)(v5 + 32));
      }
      std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v22);
    }
  }
  return 0;
}
