/*
 * XREFs of ?_CreateFlyout@CWakeUI@@AAEJXZ @ 0x69C42E33
 * Callers:
 *     ?CreateAndShow@CWakeUI@@UAGJPAUHWND__@@PBGPAUIWakeUIEvents@@@Z @ 0x69C426A0 (-CreateAndShow@CWakeUI@@UAGJPAUHWND__@@PBGPAUIWakeUIEvents@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CWakeUI::_CreateFlyout(CWakeUI *this)
{
  HRESULT Instance; // esi
  LPVOID v3; // esi
  int *v4; // edi
  int (__thiscall *v5)(_DWORD, LPVOID, _DWORD, int *); // ebx
  LPVOID ppv[5]; // [esp+14h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, ppv);
  if ( Instance >= 0 )
  {
    v3 = ppv[0];
    v4 = (int *)((char *)this + 40);
    v5 = *(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int *))(*(_DWORD *)ppv[0] + 36);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v4);
    Instance = v5(v5, v3, *((_DWORD *)this + 3), v4);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
