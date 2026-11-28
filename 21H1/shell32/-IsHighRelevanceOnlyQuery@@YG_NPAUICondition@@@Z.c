/*
 * XREFs of ?IsHighRelevanceOnlyQuery@@YG_NPAUICondition@@@Z @ 0x69AA8717
 * Callers:
 *     ?_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z @ 0x69AAAA21 (-_SetCondition@CPCSettingsFolder@@AAEJPAUICondition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall IsHighRelevanceOnlyQuery(_DWORD **this)
{
  bool v2; // bl
  int (__thiscall *v3)(_DWORD, _DWORD **, GUID *, void **); // esi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, GUID *, GUID *, void **); // edi
  void *v6; // ecx
  PROPVARIANT pvar; // [esp+10h] [ebp-2Ch] BYREF
  void *v9; // [esp+20h] [ebp-1Ch] BYREF
  void *v10; // [esp+24h] [ebp-18h] BYREF
  void *v11; // [esp+28h] [ebp-14h] BYREF
  int v12; // [esp+38h] [ebp-4h]

  v9 = 0;
  v2 = 0;
  v12 = 0;
  v3 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
  if ( v3(v3, this, &_GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43, &v9) >= 0 )
  {
    v10 = 0;
    LOBYTE(v12) = 1;
    v4 = v9;
    v5 = *(int (__thiscall **)(_DWORD, void *, GUID *, GUID *, void **))(*(_DWORD *)v9 + 16);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
    if ( v5(v5, v4, &ATTRID_RankFlags, &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v10) >= 0 )
    {
      v11 = 0;
      LOBYTE(v12) = 2;
      if ( (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **))(*(_DWORD *)v10 + 12))(
             *(_DWORD *)(*(_DWORD *)v10 + 12),
             v10,
             OID_PropertyStore,
             &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v11) >= 0 )
      {
        pvar.vt = 0;
        LOBYTE(v12) = 3;
        if ( (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, PROPVARIANT *))(*(_DWORD *)v11 + 12))(
               *(_DWORD *)(*(_DWORD *)v11 + 12),
               v11,
               L"QueryRankFlags",
               &pvar) >= 0
          && pvar.vt == 3 )
        {
          v2 = pvar.lVal == 1;
        }
        PropVariantClear(&pvar);
      }
      LOBYTE(v12) = 1;
      v6 = v11;
      if ( v11 )
      {
        v11 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
  return v2;
}
