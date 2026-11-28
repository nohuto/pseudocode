/*
 * XREFs of ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18027FDDC
 * Callers:
 *     ?SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180269700 (-SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU-$IIterable@W4RadialControllerSyste.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1802730D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180277D0C (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18027BAC8 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??0?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x18027E004 (--0-$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PE.c)
 *     ??Eiterable_iterator_nothrow@?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAAAEAV012@XZ @ 0x18027E3D4 (--Eiterable_iterator_nothrow@-$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028198C (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180281BE0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802838D0 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::SetDefaultMenuItems(
        InputDialMenuStateModel *this,
        HWND a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 *v8; // r8
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  int active; // eax
  __int64 v17; // rdx
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 *v23; // [rsp+58h] [rbp-A8h] BYREF
  int v24; // [rsp+60h] [rbp-A0h]
  __int64 v25[5]; // [rsp+68h] [rbp-98h] BYREF
  void *v26; // [rsp+90h] [rbp-70h] BYREF
  __int16 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  __int16 v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  __int128 v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+F0h] [rbp-10h]
  __int16 v36; // [rsp+F8h] [rbp-8h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  __int64 v38; // [rsp+110h] [rbp+10h]
  __int16 v39; // [rsp+118h] [rbp+18h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  __int64 v41; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v25[4] = -2LL;
  LODWORD(v20) = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x1A0u,
    "SetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)a2);
  *(_OWORD *)v21 = 0LL;
  v22 = 0LL;
  if ( a3 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v6 = (**a3)(a3, &GUID_4516010f_fd98_5e1d_bf3f_aeaf79f1f3da, &v19);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A6,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v6);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_35;
    }
    wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
      v25,
      v19,
      &v20);
    v8 = v25;
    v23 = v25;
    v9 = (v25[0] != 0) - 1;
    v24 = v9;
    while ( *(int *)v8[2] >= 0 && v9 != -1 )
    {
      v29 = 7LL;
      v28 = 0LL;
      v27 = 0;
      v32 = 7LL;
      v31 = 0LL;
      v30 = 0;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v38 = 7LL;
      v37 = 0LL;
      v36 = 0;
      v41 = 7LL;
      v40 = 0LL;
      v39 = 0;
      v10 = *((unsigned int *)v8 + 2);
      if ( (_DWORD)v10 )
      {
        v11 = (unsigned int)(v10 - 1);
        if ( (_DWORD)v11 )
        {
          v12 = (unsigned int)(v11 - 1);
          if ( (_DWORD)v12 )
          {
            v13 = (unsigned int)(v12 - 1);
            if ( (_DWORD)v13 )
            {
              if ( (_DWORD)v13 == 1 )
              {
                v14 = InputDialMenuStateModel::_AddGlobalTool(v13, 5LL, 13304LL, &unk_1805147AC, v21);
                v7 = v14;
                if ( v14 < 0 )
                {
                  v15 = 441LL;
LABEL_24:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v15,
                    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                    (const char *)(unsigned int)v14);
                  InputDialMenuItem::~InputDialMenuItem(&v26);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
                  goto LABEL_25;
                }
              }
              else
              {
                InputDial::InputDialTraceProvider::Info(
                  "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                  "na",
                  0x1BCu,
                  "SetDefaultMenuItems: Adding incorrect Tool");
              }
            }
            else
            {
              v14 = InputDialMenuStateModel::_AddGlobalTool(v13, 0LL, 13302LL, &unk_1805146EC, v21);
              v7 = v14;
              if ( v14 < 0 )
              {
                v15 = 438LL;
                goto LABEL_24;
              }
            }
          }
          else
          {
            v14 = InputDialMenuStateModel::_AddGlobalTool(v12, 4LL, 13303LL, &unk_1805146F4, v21);
            v7 = v14;
            if ( v14 < 0 )
            {
              v15 = 435LL;
              goto LABEL_24;
            }
          }
        }
        else
        {
          v14 = InputDialMenuStateModel::_AddGlobalTool(v11, 2LL, 13305LL, &unk_1805146F8, v21);
          v7 = v14;
          if ( v14 < 0 )
          {
            v15 = 432LL;
            goto LABEL_24;
          }
        }
      }
      else
      {
        v14 = InputDialMenuStateModel::_AddGlobalTool(v10, 1LL, 13301LL, &unk_1805146F0, v21);
        v7 = v14;
        if ( v14 < 0 )
        {
          v15 = 429LL;
          goto LABEL_24;
        }
      }
      InputDialMenuItem::~InputDialMenuItem(&v26);
      wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_iterator_nothrow::operator++(&v23);
      v9 = v24;
      v8 = v23;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  active = AppCustomizedMenuMap::SetGlobalTools((__int64 *)this + 1, (__int64)a2, (__int64)v21);
  v7 = active;
  if ( active >= 0 )
  {
    active = InputDialMenuStateModel::_DismissMenu(this);
    v7 = active;
    if ( active >= 0 )
    {
      active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, a2);
      v7 = active;
      if ( active >= 0 )
      {
        v7 = 0;
        goto LABEL_35;
      }
      v17 = 456LL;
    }
    else
    {
      v17 = 452LL;
    }
  }
  else
  {
    v17 = 451LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)active);
LABEL_35:
  std::vector<InputDialMenuItem>::_Tidy((__int64)v21);
  return v7;
}
