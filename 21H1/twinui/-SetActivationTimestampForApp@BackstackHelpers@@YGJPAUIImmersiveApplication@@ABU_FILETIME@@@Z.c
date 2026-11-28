/*
 * XREFs of ?SetActivationTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z @ 0x100C95C2
 * Callers:
 *     ?_UpdateAppTimestamp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_N@Z @ 0x100C97BF (-_UpdateAppTimestamp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_N@Z.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x101D5AE2 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 */

int __fastcall BackstackHelpers::SetActivationTimestampForApp(int a1, int *a2)
{
  int v4; // esi
  __int16 v6[4]; // [esp+Ch] [ebp-18h] BYREF
  int v7; // [esp+14h] [ebp-10h]
  int v8; // [esp+18h] [ebp-Ch]
  int v9; // [esp+1Ch] [ebp-8h] BYREF
  struct IPropertyStore *v10; // [esp+20h] [ebp-4h] BYREF

  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, struct IPropertyStore **))(*(_DWORD *)a1 + 24))(
         *(_DWORD *)(*(_DWORD *)a1 + 24),
         a1,
         0,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v10);
  if ( v4 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v9, v10);
    v6[0] = 64;
    v7 = *a2;
    v8 = a2[1];
    v4 = (*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v9 + 24))(
           *(_DWORD *)(*(_DWORD *)v9 + 24),
           v9,
           PKEY_ImmersiveApplication_ActivationTime,
           v6);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v4;
}
