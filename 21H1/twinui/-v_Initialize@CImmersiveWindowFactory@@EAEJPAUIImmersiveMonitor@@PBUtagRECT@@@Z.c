/*
 * XREFs of ?v_Initialize@CImmersiveWindowFactory@@EAEJPAUIImmersiveMonitor@@PBUtagRECT@@@Z @ 0x103D8920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YGJPBGPAW4ORIENTATION_PREFERENCE@@@Z @ 0x103E4C09 (-GetManifestedOrientationPreference@CallerIdentity@@YGJPBGPAW4ORIENTATION_PREFERENCE@@@Z.c)
 */

HRESULT __thiscall CImmersiveWindowFactory::v_Initialize(
        struct tagRECT *this,
        IUnknown *punk,
        const struct tagRECT *a3)
{
  HRESULT v3; // ebx
  struct tagRECT *v4; // edi
  CallerIdentity *v6; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-Ch]
  enum ORIENTATION_PREFERENCE *v8; // [esp+8h] [ebp-8h]
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  v4 = this;
  if ( a3 )
  {
    this[4] = *a3;
    v4 = this;
  }
  else
  {
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    v3 = IUnknown_QueryService(punk, &stru_10094E8C, &_GUID_53b23e1b_25e2_4886_9fb6_744b8f15571c, &ppvOut);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, void *, IUnknown *, LONG, _DWORD, struct tagRECT *))(*(_DWORD *)ppvOut + 20))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 20),
             ppvOut,
             punk,
             v4[5].top,
             0,
             v4 + 4);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  }
  if ( v3 >= 0 )
    LOBYTE(v4[5].right) = CallerIdentity::GetManifestedOrientationPreference(v6, v7, v8) >= 0;
  return v3;
}
