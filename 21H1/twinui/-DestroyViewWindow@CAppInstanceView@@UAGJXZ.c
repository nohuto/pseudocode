/*
 * XREFs of ?DestroyViewWindow@CAppInstanceView@@UAGJXZ @ 0x1030A2C0
 * Callers:
 *     ??1CAppInstanceView@@UAE@XZ @ 0x10308193 (--1CAppInstanceView@@UAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_OnApplicationActivationComplete@CAppInstanceView@@AAEXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PAUIPickerInternal@@@Z @ 0x10311646 (-_OnApplicationActivationComplete@CAppInstanceView@@AAEXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PA.c)
 */

int __stdcall CAppInstanceView::DestroyViewWindow(CAppInstanceView *this)
{
  HRESULT Service; // eax
  IUnknown *v2; // eax
  void *ppvOut[3]; // [esp+10h] [ebp-10h] BYREF
  int v5; // [esp+1Ch] [ebp-4h]

  if ( *((_DWORD *)this + 38) )
  {
    ppvOut[0] = 0;
    v5 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
    Service = IUnknown_QueryService(
                *((IUnknown **)this - 1),
                (const GUID *const)&SID_TouchViewController,
                &_GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f,
                ppvOut);
    (*(void (__thiscall **)(_DWORD, _DWORD, bool))(**((_DWORD **)this + 38) + 56))(
      *(_DWORD *)(**((_DWORD **)this + 38) + 56),
      *((_DWORD *)this + 38),
      Service < 0);
    IUnknown_SetSite(*((IUnknown **)this + 38), 0);
    v5 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  }
  v2 = (IUnknown *)*((_DWORD *)this + 33);
  if ( v2 )
    IUnknown_SetSite(v2, 0);
  if ( *((_DWORD *)this + 24) )
  {
    DestroyWindow(*((HWND *)this + 24));
    *((_DWORD *)this + 24) = 0;
  }
  CAppInstanceView::_OnApplicationActivationComplete((char *)this - 20, 1, 0);
  return 0;
}
