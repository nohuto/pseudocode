/*
 * XREFs of ?_ShowOverrideDialog@EDPNotificationHost@@AAEJPAUHWND__@@W4EDP_POLICY_RESULT@@PBG@Z @ 0x103565CA
 * Callers:
 *     _lambda_6e2c11cf232db53bace4e974ef4bae41_::operator() @ 0x10355993 (_lambda_6e2c11cf232db53bace4e974ef4bae41_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_CheckOverrideAndClearResult@EDPNotificationHost@@AAEJXZ @ 0x103560F4 (-_CheckOverrideAndClearResult@EDPNotificationHost@@AAEJXZ.c)
 *     ?_CreateDialog@EDPNotificationHost@@AAEJW4EDP_POLICY_RESULT@@PBG@Z @ 0x10356115 (-_CreateDialog@EDPNotificationHost@@AAEJW4EDP_POLICY_RESULT@@PBG@Z.c)
 */

void *__thiscall EDPNotificationHost::_ShowOverrideDialog(
        EDPNotificationHost *this,
        HWND a2,
        int a3,
        const unsigned __int16 *a4)
{
  void *Dialog; // esi
  int v6; // edx
  HWND Ancestor; // ebx
  HMONITOR v8; // edx
  LPVOID v9; // edi
  LPVOID v10; // edi
  EDPNotificationHost *v11; // edi
  unsigned int v12; // [esp+30h] [ebp-78h]
  const char *v13; // [esp+34h] [ebp-74h]
  int v14; // [esp+38h] [ebp-70h]
  char v15; // [esp+3Fh] [ebp-69h]
  LPVOID ppv; // [esp+40h] [ebp-68h] BYREF
  int *v17; // [esp+44h] [ebp-64h]
  EDPNotificationHost *v18; // [esp+48h] [ebp-60h]
  const unsigned __int16 *v19; // [esp+4Ch] [ebp-5Ch]
  MSG Msg; // [esp+50h] [ebp-58h] BYREF
  LONG bottom; // [esp+78h] [ebp-30h]
  tagMONITORINFO mi; // [esp+7Ch] [ebp-2Ch] BYREF
  int retaddr; // [esp+ACh] [ebp+4h]

  v18 = this;
  v19 = a4;
  if ( a3 == 1 )
    return 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  Dialog = (void *)CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( (int)Dialog >= 0 )
  {
    Ancestor = a2 != GetDesktopWindow() ? a2 : 0;
    Dialog = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(
                       *(_DWORD *)(*(_DWORD *)ppv + 12),
                       ppv,
                       4097);
    if ( (int)Dialog >= 0 )
    {
      Dialog = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 20))(
                         *(_DWORD *)(*(_DWORD *)ppv + 20),
                         ppv,
                         0);
      if ( (int)Dialog >= 0 )
      {
        if ( Ancestor )
        {
          Ancestor = GetAncestor(Ancestor, 2u);
          GetWindowRect(Ancestor, (LPRECT)&Msg.pt);
        }
        else
        {
          v8 = MonitorFromWindow(0, 1u);
          mi.cbSize = 40;
          memset(&mi.rcMonitor, 0, 0x24u);
          GetMonitorInfoW(v8, &mi);
          Msg.pt.x = mi.rcMonitor.left;
          Msg.pt.y = mi.rcMonitor.top;
          *((_DWORD *)&Msg.pt + 2) = mi.rcMonitor.right;
          bottom = mi.rcMonitor.bottom;
        }
        v9 = ppv;
        Msg.pt.y = (bottom + Msg.pt.y) / 2;
        v17 = (int *)((char *)v18 + 80);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v18 + 20);
        Dialog = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, HWND, POINT *, int, int *))(*(_DWORD *)v9 + 24))(
                           *(_DWORD *)(*(_DWORD *)v9 + 24),
                           v9,
                           Ancestor,
                           &Msg.pt,
                           1,
                           v17);
        if ( Dialog == (void *)-2147220503 )
        {
          Ancestor = 0;
          v10 = ppv;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
          Dialog = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, POINT *, int, int *))(*(_DWORD *)v10 + 24))(
                             *(_DWORD *)(*(_DWORD *)v10 + 24),
                             v10,
                             0,
                             &Msg.pt,
                             1,
                             v17);
        }
        if ( (int)Dialog >= 0 )
        {
          v11 = v18;
          Dialog = (void *)EDPNotificationHost::_CreateDialog((_DWORD **)v18, a3, v19);
          if ( (int)Dialog >= 0 )
          {
            Dialog = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v11 + 20) + 136))(
                               *(_DWORD *)(**((_DWORD **)v11 + 20) + 136),
                               *((_DWORD *)v11 + 20));
            if ( (int)Dialog >= 0 )
            {
              if ( !Ancestor || (v15 = 1, EnableWindow(Ancestor, 0)) )
                v15 = 0;
              *((_DWORD *)v11 + 29) = GetCurrentThreadId();
              while ( GetMessageW(&Msg, 0, 0, 0) )
              {
                TranslateMessage(&Msg);
                DispatchMessageW(&Msg);
              }
              if ( v15 )
                EnableWindow(Ancestor, 1);
              (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v11 + 20) + 148))(
                *(_DWORD *)(**((_DWORD **)v11 + 20) + 148),
                *((_DWORD *)v11 + 20));
              Dialog = (void *)EDPNotificationHost::_CheckOverrideAndClearResult(v11);
              goto LABEL_30;
            }
            v6 = 275;
          }
          else
          {
            v6 = 273;
          }
        }
        else
        {
          v6 = 271;
        }
      }
      else
      {
        v6 = 241;
      }
    }
    else
    {
      v6 = 240;
    }
  }
  else
  {
    v6 = 230;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    Dialog,
    v12,
    v13,
    v14);
LABEL_30:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return Dialog;
}
