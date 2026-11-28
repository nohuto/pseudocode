/*
 * XREFs of ?SetHighRelevanceOnlyQuery@@YGJPAUICondition@@@Z @ 0x69D01E4A
 * Callers:
 *     ?_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z @ 0x69AAAA21 (-_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __thiscall SetHighRelevanceOnlyQuery(_DWORD **this)
{
  HRESULT v2; // edi
  void *v3; // edi
  void *v4; // ecx
  PROPVARIANT pvar; // [esp+Ch] [ebp-20h] BYREF
  void *v7; // [esp+1Ch] [ebp-10h] BYREF
  void *v8; // [esp+20h] [ebp-Ch] BYREF
  void *v9; // [esp+24h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+28h] [ebp-4h] BYREF

  v9 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
  v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
         &v9);
  if ( v2 >= 0 )
  {
    v3 = v9;
    ppv = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, GUID *, LPVOID *))(*(_DWORD *)v3 + 16))(
           *(_DWORD *)(*(_DWORD *)v3 + 16),
           v3,
           &ATTRID_RankFlags,
           &_GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
           &ppv) >= 0
      || (Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv),
          v2 = CoCreateInstance(&CLSID_ConditionAttribute, 0, 1u, &_GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a, &ppv),
          v2 >= 0) )
    {
      v7 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
      v2 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
             &v7);
      if ( v2 >= 0 )
      {
        v8 = 0;
        v2 = (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v7 + 12))(
               *(_DWORD *)(*(_DWORD *)v7 + 12),
               v7,
               OID_PropertyStore,
               &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v8);
        if ( v2 >= 0 )
        {
          pvar.vt = 3;
          pvar.lVal = 1;
          v2 = (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, PROPVARIANT *))(*(_DWORD *)v8 + 16))(
                 *(_DWORD *)(*(_DWORD *)v8 + 16),
                 v8,
                 L"QueryRankFlags",
                 &pvar);
          PropVariantClear(&pvar);
          if ( v2 >= 0 )
            v2 = (*(int (__thiscall **)(_DWORD, void *, GUID *, LPVOID))(*(_DWORD *)v9 + 12))(
                   *(_DWORD *)(*(_DWORD *)v9 + 12),
                   v9,
                   &ATTRID_RankFlags,
                   ppv);
        }
        v4 = v8;
        if ( v8 )
        {
          v8 = 0;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
        }
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
  return v2;
}
