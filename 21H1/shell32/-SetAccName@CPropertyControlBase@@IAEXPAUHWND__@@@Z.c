/*
 * XREFs of ?SetAccName@CPropertyControlBase@@IAEXPAUHWND__@@@Z @ 0x69BE789E
 * Callers:
 *     ?_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z @ 0x69B3D3DA (-_OnOuterCreate@CMVPEditControl@@AAEJPAUHWND__@@PBUtagCREATESTRUCTW@@@Z.c)
 *     ?Create@CPropertyControlBase@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z @ 0x69BE7100 (-Create@CPropertyControlBase@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480 (-_SetDesiredState@CPropertyControlBase@@AAEXHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetAccPropServices@CPropertyControlBase@@IAEJPAPAUIAccPropServices@@@Z @ 0x69BE720D (-GetAccPropServices@CPropertyControlBase@@IAEJPAPAUIAccPropServices@@@Z.c)
 */

void __thiscall CPropertyControlBase::SetAccName(CPropertyControlBase *this, HWND a2)
{
  struct IAccPropServices *v3; // [esp+10h] [ebp-Ch] BYREF
  BSTR bstrString; // [esp+14h] [ebp-8h] BYREF

  if ( CPropertyControlBase::GetAccPropServices(this, &v3) >= 0 )
  {
    if ( (*(int (__thiscall **)(char *, BSTR *))(*((_DWORD *)this + 2) + 132))((char *)this + 8, &bstrString) >= 0 )
    {
      ((void (__thiscall *)(HRESULT (__stdcall *)(IAccPropServices *, HWND, DWORD, DWORD, MSAAPROPID, LPCWSTR), struct IAccPropServices *, HWND, int, _DWORD, unsigned int, _DWORD, _DWORD, _DWORD, BSTR))v3->lpVtbl->SetHwndPropStr)(
        v3->lpVtbl->SetHwndPropStr,
        v3,
        a2,
        -4,
        0,
        PROPID_ACC_NAME.Data1,
        *(_DWORD *)&PROPID_ACC_NAME.Data2,
        *(_DWORD *)PROPID_ACC_NAME.Data4,
        *(_DWORD *)&PROPID_ACC_NAME.Data4[4],
        bstrString);
      SysFreeString(bstrString);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IAccPropServices *), struct IAccPropServices *))v3->lpVtbl->Release)(
      v3->lpVtbl->Release,
      v3);
  }
}
