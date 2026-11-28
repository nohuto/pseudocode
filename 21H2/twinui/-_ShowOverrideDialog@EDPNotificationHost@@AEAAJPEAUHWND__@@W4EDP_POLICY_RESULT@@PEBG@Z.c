/*
 * XREFs of ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x18035FAC4
 * Callers:
 *     _lambda_fba2e14afd86855acf81afe677e327a4_::operator() @ 0x18035EB78 (_lambda_fba2e14afd86855acf81afe677e327a4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x18035F510 (-_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z.c)
 */

__int64 __fastcall EDPNotificationHost::_ShowOverrideDialog(
        __int64 a1,
        HWND Ancestor,
        int a3,
        const unsigned __int16 *a4)
{
  int Dialog; // eax
  int v10; // ebx
  __int64 v11; // rdx
  HMONITOR v12; // rax
  _QWORD *v13; // r14
  LPVOID v14; // rbx
  LPVOID v15; // rbx
  unsigned __int64 v16; // r9
  char v17; // bl
  unsigned int v18; // ecx
  LPVOID ppv; // [rsp+30h] [rbp-69h] BYREF
  MSG Msg; // [rsp+38h] [rbp-61h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-31h] BYREF
  tagMONITORINFO mi; // [rsp+78h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( a3 == 1 )
    return 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Dialog = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  v10 = Dialog;
  if ( Dialog < 0 )
  {
    v11 = 230LL;
LABEL_22:
    v16 = (unsigned int)Dialog;
    goto LABEL_23;
  }
  if ( Ancestor == GetDesktopWindow() )
    Ancestor = 0LL;
  Dialog = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4097LL);
  v10 = Dialog;
  if ( Dialog < 0 )
  {
    v11 = 240LL;
    goto LABEL_22;
  }
  Dialog = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, 0LL);
  v10 = Dialog;
  if ( Dialog < 0 )
  {
    v11 = 241LL;
    goto LABEL_22;
  }
  if ( Ancestor )
  {
    Ancestor = GetAncestor(Ancestor, 2u);
    GetWindowRect(Ancestor, &Rect);
  }
  else
  {
    v12 = MonitorFromWindow(0LL, 1u);
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    GetMonitorInfoW(v12, &mi);
    Rect = mi.rcMonitor;
  }
  v13 = (_QWORD *)(a1 + 152);
  v14 = ppv;
  Rect.top = (Rect.top + Rect.bottom) / 2;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 152));
  v10 = (*(__int64 (__fastcall **)(LPVOID, HWND, tagRECT *, __int64, __int64))(*(_QWORD *)v14 + 48LL))(
          v14,
          Ancestor,
          &Rect,
          1LL,
          a1 + 152);
  if ( v10 == -2147220503 )
  {
    v15 = ppv;
    Ancestor = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 152));
    v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, tagRECT *, __int64, __int64))(*(_QWORD *)v15 + 48LL))(
            v15,
            0LL,
            &Rect,
            1LL,
            a1 + 152);
  }
  if ( v10 >= 0 )
  {
    Dialog = EDPNotificationHost::_CreateDialog(a1, a3, a4);
    v10 = Dialog;
    if ( Dialog >= 0 )
    {
      Dialog = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 272LL))(*v13);
      v10 = Dialog;
      if ( Dialog >= 0 )
      {
        if ( !Ancestor || (v17 = 1, EnableWindow(Ancestor, 0)) )
          v17 = 0;
        *(_DWORD *)(a1 + 216) = GetCurrentThreadId();
        while ( GetMessageW(&Msg, 0LL, 0, 0) )
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
        if ( v17 )
          EnableWindow(Ancestor, 1);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 296LL))(*v13);
        v18 = *(_DWORD *)(a1 + 160) - 12423;
        *(_DWORD *)(a1 + 160) = 12421;
        v10 = v18 > 1;
        goto LABEL_33;
      }
      v11 = 275LL;
    }
    else
    {
      v11 = 273LL;
    }
    goto LABEL_22;
  }
  v16 = (unsigned int)v10;
  v11 = 271LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)v16);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v10;
}
