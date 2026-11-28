/*
 * XREFs of ?SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z @ 0x100C98CF
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x100A1E27 (-_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_N@Z @ 0x100C97BF (-_UpdateAppTimestamp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_N@Z.c)
 *     ?ClearTimestamp@CBackstackApp@@UAGXXZ @ 0x10105500 (-ClearTimestamp@CBackstackApp@@UAGXXZ.c)
 *     ?PromoteBackstackApp@CBackstackManager@@UAGJPAUIImmersiveApplication@@@Z @ 0x101D54C0 (-PromoteBackstackApp@CBackstackManager@@UAGJPAUIImmersiveApplication@@@Z.c)
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x101D5AE2 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 */

int __fastcall BackstackHelpers::SetBackstackTimestampForApp(int a1, int *a2)
{
  int v4; // edi
  int v5; // esi
  __int16 v7[4]; // [esp+Ch] [ebp-18h] BYREF
  int v8; // [esp+14h] [ebp-10h]
  int v9; // [esp+18h] [ebp-Ch]
  int v10; // [esp+1Ch] [ebp-8h] BYREF
  struct IPropertyStore *v11; // [esp+20h] [ebp-4h] BYREF

  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, struct IPropertyStore **))(*(_DWORD *)a1 + 24))(
         *(_DWORD *)(*(_DWORD *)a1 + 24),
         a1,
         0,
         &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v11);
  if ( v4 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v10, v11);
    v5 = v10;
    v7[0] = 64;
    v8 = *a2;
    v9 = a2[1];
    v4 = (*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v10 + 24))(
           *(_DWORD *)(*(_DWORD *)v10 + 24),
           v10,
           PKEY_ImmersiveApplication_VisibleTime,
           v7);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return v4;
}
