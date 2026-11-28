/*
 * XREFs of ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBG0PAUIPropertyStore@@@Z @ 0x69BD9F2D
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UAGJXZ @ 0x69BD99F0 (-Execute@CExecuteAppIDAndActivationContext@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIInitializeWithPropertyStore@@@?$ComPtr@UIExecuteCommand@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInitializeWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BD953A (--$As@UIInitializeWithPropertyStore@@@-$ComPtr@UIExecuteCommand@@@WRL@Microsoft@@QBEJV-$ComPtrRe.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore@@@Z @ 0x69BD9D9B (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore.c)
 */

HRESULT __thiscall CExecuteAppIDAndActivationContext::_ExecuteAppIDAndActivationContext(
        IUnknown **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPropertyStore *a4)
{
  HRESULT Instance; // esi
  CExecuteAppIDAndActivationContext *v5; // ecx
  void *v8; // [esp+18h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v10; // [esp+2Ch] [ebp-4h]

  ppv[0] = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = CoCreateInstance(&CLSID_ImmersiveAppOpenExecute, 0, 1u, &_GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, ppv);
  if ( Instance >= 0 )
  {
    v8 = 0;
    LOBYTE(v10) = 1;
    Instance = Microsoft::WRL::ComPtr<IExecuteCommand>::As<IInitializeWithPropertyStore>((_DWORD ***)ppv, (int *)&v8);
    if ( Instance >= 0 )
    {
      Instance = CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute(v5, a2, a4);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, void *, struct IPropertyStore *))(*(_DWORD *)v8 + 12))(
                     *(_DWORD *)(*(_DWORD *)v8 + 12),
                     v8,
                     a4);
        if ( Instance >= 0 )
        {
          if ( a3 )
            Instance = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *))(*(_DWORD *)ppv[0] + 16))(
                         *(_DWORD *)(*(_DWORD *)ppv[0] + 16),
                         ppv[0],
                         a3);
          if ( Instance >= 0 )
          {
            IUnknown_SetSite((IUnknown *)ppv[0], this[5]);
            Instance = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv[0] + 36))(
                         *(_DWORD *)(*(_DWORD *)ppv[0] + 36),
                         ppv[0]);
            IUnknown_SetSite((IUnknown *)ppv[0], 0);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
