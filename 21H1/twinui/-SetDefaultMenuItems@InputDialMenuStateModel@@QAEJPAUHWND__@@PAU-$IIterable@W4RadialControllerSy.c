/*
 * XREFs of ?SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102A262E
 * Callers:
 *     ?SetDefaultMenuItems@CInputDialExperienceManager@@UAGJ_KPAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102918A0 (-SetDefaultMenuItems@CInputDialExperienceManager@@UAGJ_KPAU-$IIterable@W4RadialControllerSystemM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x100AEDE0 (--1-$ComPtr@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??1InputDialAppToolsInfo@@QAE@XZ @ 0x10298A43 (--1InputDialAppToolsInfo@@QAE@XZ.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C178 (-SetGlobalTools@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABV-$vector@UInputDialMenuItem@@V-$allocato.c)
 *     ??0?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QAE@PAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PAJ@Z @ 0x102A0BAC (--0-$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QAE@PAU.c)
 *     ??0InputDialMenuItem@@QAE@XZ @ 0x102A0C5B (--0InputDialMenuItem@@QAE@XZ.c)
 *     ??Eiterable_iterator_nothrow@?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QAEAAV012@XZ @ 0x102A1345 (--Eiterable_iterator_nothrow@-$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@IPBGPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A39AA (-_AddGlobalTool@InputDialMenuStateModel@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@IPBGPAV-.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AAEJXZ @ 0x102A3B68 (-_DismissMenu@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A5CBA (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 */

void *__thiscall InputDialMenuStateModel::SetDefaultMenuItems(int *this, HWND a2, _DWORD **a3)
{
  void *v4; // eax
  void *active; // esi
  int *v6; // esi
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // edx
  HWND v13; // edi
  int v14; // edx
  unsigned int v16; // [esp+0h] [ebp-C8h]
  const char *v17; // [esp+4h] [ebp-C4h]
  int v18; // [esp+8h] [ebp-C0h]
  int v19[4]; // [esp+10h] [ebp-B8h] BYREF
  HWND v20; // [esp+20h] [ebp-A8h]
  int v21; // [esp+24h] [ebp-A4h] BYREF
  int *v22; // [esp+28h] [ebp-A0h] BYREF
  int v23; // [esp+2Ch] [ebp-9Ch]
  int v24[3]; // [esp+30h] [ebp-98h] BYREF
  int v25; // [esp+3Ch] [ebp-8Ch] BYREF
  void *v26[33]; // [esp+40h] [ebp-88h] BYREF
  int v27; // [esp+C4h] [ebp-4h]
  int retaddr; // [esp+CCh] [ebp+4h]

  v21 = 0;
  v20 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    160,
    "SetDefaultMenuItems: View window hwnd=0x%08x",
    a2);
  memset(v24, 0, sizeof(v24));
  v27 = 0;
  if ( a3 )
  {
    v25 = 0;
    LOBYTE(v27) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
    v4 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a3)(
                   **a3,
                   a3,
                   &_GUID_4516010f_fd98_5e1d_bf3f_aeaf79f1f3da,
                   &v25);
    active = v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        422,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v4,
        v16,
        v17,
        v18);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v25);
      goto LABEL_35;
    }
    wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
      v19,
      v25,
      &v21);
    v6 = v19;
    v22 = v19;
    v7 = (v19[0] != 0) - 1;
    v23 = v7;
    while ( *(int *)v6[2] >= 0 && v7 != -1 )
    {
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v26);
      LOBYTE(v27) = 3;
      v8 = v6[1];
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              if ( v11 == 1 )
              {
                active = (void *)InputDialMenuStateModel::_AddGlobalTool(5, 0x33F8u, &dword_100429B0, (int)v24);
                if ( (int)active < 0 )
                {
                  v12 = 441;
LABEL_24:
                  wil::details::in1diag3::Return_Hr(
                    v12,
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                    active,
                    v16,
                    v17,
                    v18);
                  InputDialMenuItem::~InputDialMenuItem(v26);
                  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(v19);
                  goto LABEL_25;
                }
              }
              else
              {
                InputDial::InputDialTraceProvider::Info(
                  "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                  "na",
                  188,
                  "SetDefaultMenuItems: Adding incorrect Tool");
              }
            }
            else
            {
              active = (void *)InputDialMenuStateModel::_AddGlobalTool(0, 0x33F6u, &dword_100429A4, (int)v24);
              if ( (int)active < 0 )
              {
                v12 = 438;
                goto LABEL_24;
              }
            }
          }
          else
          {
            active = (void *)InputDialMenuStateModel::_AddGlobalTool(4, 0x33F7u, &dword_100429A8, (int)v24);
            if ( (int)active < 0 )
            {
              v12 = 435;
              goto LABEL_24;
            }
          }
        }
        else
        {
          active = (void *)InputDialMenuStateModel::_AddGlobalTool(2, 0x33F9u, &dword_100429B4, (int)v24);
          if ( (int)active < 0 )
          {
            v12 = 432;
            goto LABEL_24;
          }
        }
      }
      else
      {
        active = (void *)InputDialMenuStateModel::_AddGlobalTool(1, 0x33F5u, &dword_100429AC, (int)v24);
        if ( (int)active < 0 )
        {
          v12 = 429;
          goto LABEL_24;
        }
      }
      LOBYTE(v27) = 2;
      InputDialMenuItem::~InputDialMenuItem(v26);
      wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_iterator_nothrow::operator++(&v22);
      v7 = v23;
      v6 = v22;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(v19);
    LOBYTE(v27) = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>::~ComPtr<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(&v25);
  }
  v13 = v20;
  active = AppCustomizedMenuMap::SetGlobalTools(this + 2, (char)v20, (int)v24);
  if ( (int)active >= 0 )
  {
    active = (void *)InputDialMenuStateModel::_DismissMenu((InputDialMenuStateModel *)this);
    if ( (int)active >= 0 )
    {
      active = (void *)InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
                         (InputDialMenuStateModel *)this,
                         v13);
      if ( (int)active >= 0 )
      {
        active = 0;
        goto LABEL_35;
      }
      v14 = 456;
    }
    else
    {
      v14 = 452;
    }
  }
  else
  {
    v14 = 451;
  }
  wil::details::in1diag3::Return_Hr(
    v14,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    active,
    v16,
    v17,
    v18);
LABEL_35:
  InputDialAppToolsInfo::~InputDialAppToolsInfo((InputDialAppToolsInfo *)v24);
  return active;
}
