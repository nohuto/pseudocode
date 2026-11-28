/*
 * XREFs of ?_SetSearchCommandOptions@CPCSettingsFolder@@AAEJPAUIUnknown@@@Z @ 0x69AAABFB
 * Callers:
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x69AAA15C (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AAE-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPCSettingsFolder::_SetSearchCommandOptions(CPCSettingsFolder *this, struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // esi
  int v3; // esi
  _DWORD v5[6]; // [esp+10h] [ebp-94h] BYREF
  void *v6; // [esp+28h] [ebp-7Ch] BYREF
  _DWORD v7[13]; // [esp+2Ch] [ebp-78h] BYREF
  _DWORD v8[17]; // [esp+60h] [ebp-44h] BYREF

  v7[0] = 4;
  v7[1] = 1;
  memset(&v7[2], 0, 28);
  LOWORD(v7[9]) = 11;
  v5[1] = 2;
  LOWORD(v7[11]) = -1;
  v5[2] = -1481869331;
  qmemcpy(v8, v7, 0x34u);
  v8[0] = 16;
  v5[0] = v7;
  v5[3] = 298776791;
  v5[4] = 536909991;
  v5[5] = 629145848;
  v6 = 0;
  v8[16] = 0;
  QueryInterface = a2->QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
  v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))QueryInterface)(
         QueryInterface,
         a2,
         &_GUID_0c733a79_2a1c_11ce_ade5_00aa0044773d,
         &v6);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)v6 + 16))(
           *(_DWORD *)(*(_DWORD *)v6 + 16),
           v6,
           1,
           v5);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v6);
  return v3;
}
