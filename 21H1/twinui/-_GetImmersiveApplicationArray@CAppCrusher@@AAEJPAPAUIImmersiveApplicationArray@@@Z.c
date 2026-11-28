/*
 * XREFs of ?_GetImmersiveApplicationArray@CAppCrusher@@AAEJPAPAUIImmersiveApplicationArray@@@Z @ 0x101B2DB7
 * Callers:
 *     ?CloseAllApps@CAppCrusher@@UAGJXZ @ 0x101B1320 (-CloseAllApps@CAppCrusher@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CAppCrusher::_GetImmersiveApplicationArray(IUnknown **this, struct IImmersiveApplicationArray **a2)
{
  HRESULT v3; // esi
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  ppvOut = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v3 = IUnknown_QueryService(
         this[4],
         (const GUID *const)&SID_ImmersiveApplicationArrayService,
         &_GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
         &ppvOut);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, void *, struct IImmersiveApplicationArray **))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v3;
}
