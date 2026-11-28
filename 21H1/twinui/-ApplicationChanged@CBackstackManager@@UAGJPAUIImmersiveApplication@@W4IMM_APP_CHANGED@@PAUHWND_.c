/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C4460
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteItem@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEJABQAUIImmersiveApplication@@@Z @ 0x100A1063 (-DeleteItem@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V.c)
 *     ?_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x100A1E27 (-_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?ApplicationChanged@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C4530 (-ApplicationChanged@CSwitcherNotificationService@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGE.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_UpdateAppTimestamp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_N@Z @ 0x100C97BF (-_UpdateAppTimestamp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_N@Z.c)
 */

int __stdcall CBackstackManager::ApplicationChanged(int a1, struct IImmersiveApplication *a2, int a3, int a4)
{
  int v4; // edi
  _DWORD **v5; // eax
  int v6; // eax
  int v7; // esi
  int v8; // ecx
  int updated; // eax
  void (__stdcall *v11)(int, struct IImmersiveApplication *, int, int); // [esp+8h] [ebp-8h]
  int v12; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  if ( !*(_DWORD *)(a1 + 24) )
    return v4;
  v5 = *(_DWORD ***)(a1 + 20);
  v12 = 0;
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v5)(
         **v5,
         v5,
         &_GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7,
         &v12);
  v7 = a3;
  if ( v6 >= 0 )
  {
    v11 = *(void (__stdcall **)(int, struct IImmersiveApplication *, int, int))(*(_DWORD *)v12 + 12);
    if ( (char *)v11 == (char *)CSwitcherNotificationService::ApplicationChanged )
      CSwitcherNotificationService::ApplicationChanged(v12, a2, a3, a4);
    else
      v11(v12, a2, a3, a4);
  }
  if ( v7 == 2 )
    goto LABEL_14;
  if ( v7 != 1 )
  {
    if ( v7 != 4 )
    {
      if ( v7 <= 4 )
        goto LABEL_11;
      if ( v7 <= 6 )
      {
        updated = CBackstackManager::_UpdateAppTimestamp((CBackstackManager *)(a1 - 52), a2, 0);
      }
      else
      {
        if ( v7 != 12 )
          goto LABEL_11;
        CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          a1 + 40,
          (int)&a2);
        updated = CBackstackManager::_RemoveApp((IUnknown **)(a1 - 52), (int)a2, 0, 1);
      }
      goto LABEL_15;
    }
LABEL_14:
    updated = CBackstackManager::_UpdateAppTimestamp((CBackstackManager *)(a1 - 52), a2, 1);
LABEL_15:
    v4 = updated;
    goto LABEL_11;
  }
  v4 = 0;
LABEL_11:
  v8 = v12;
  if ( v12 )
  {
    v12 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v4;
}
