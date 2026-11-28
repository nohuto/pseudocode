/*
 * XREFs of ?_CacheAppLayout@CBackstackManager@@AAEJPAUIAppLayout@@@Z @ 0x101D5981
 * Callers:
 *     ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x101D5AE2 (-_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z @ 0x1009CFA8 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAUIImmersiveApplication@@ABUCachedAppLocation@CBackstackManager@@PAU34@@Z @ 0x101D5823 (-_AddUpdateItem@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManage.c)
 */

int __thiscall CBackstackManager::_CacheAppLayout(CBackstackManager *this, struct IAppLayout *a2)
{
  int v2; // ebx
  CBackstackManager *v3; // ebx
  int v4; // ecx
  int v6; // [esp+2Ch] [ebp-90h] BYREF
  int v7; // [esp+30h] [ebp-8Ch]
  int v8; // [esp+34h] [ebp-88h]
  int v9; // [esp+38h] [ebp-84h]
  int v10; // [esp+3Ch] [ebp-80h]
  int v11; // [esp+40h] [ebp-7Ch]
  int v12; // [esp+44h] [ebp-78h]
  int v13; // [esp+48h] [ebp-74h]
  int v14; // [esp+4Ch] [ebp-70h]
  int v15; // [esp+50h] [ebp-6Ch]
  CBackstackManager *v16; // [esp+54h] [ebp-68h]
  int v17; // [esp+58h] [ebp-64h] BYREF
  _BYTE v18[4]; // [esp+5Ch] [ebp-60h] BYREF
  int v19[11]; // [esp+60h] [ebp-5Ch] BYREF
  _DWORD v20[10]; // [esp+8Ch] [ebp-30h] BYREF

  v16 = this;
  (*(void (__thiscall **)(_DWORD, struct IAppLayout *, _DWORD *))(*(_DWORD *)a2 + 12))(
    *(_DWORD *)(*(_DWORD *)a2 + 12),
    a2,
    v20);
  v17 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  v2 = (*(int (__thiscall **)(_DWORD, struct IAppLayout *, int *))(*(_DWORD *)a2 + 64))(
         *(_DWORD *)(*(_DWORD *)a2 + 64),
         a2,
         &v17);
  v15 = v2;
  if ( v2 >= 0 )
  {
    v3 = v16;
    while ( (*(int (__thiscall **)(_DWORD, int, int, _BYTE *))(*(_DWORD *)v17 + 12))(
              *(_DWORD *)(*(_DWORD *)v17 + 12),
              v17,
              1,
              v18) >= 0 )
    {
      v6 = 0;
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v10 = 0;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v6, v19[0]);
      v7 = v19[2];
      v8 = v19[3];
      v9 = v19[4];
      v10 = v19[5];
      v11 = v20[0];
      v12 = v20[1];
      v13 = v20[2];
      v14 = v20[3];
      CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        (int)v3 + 92,
        v4,
        v19,
        &v6,
        v4);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
    }
    v2 = v15;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  return v2;
}
