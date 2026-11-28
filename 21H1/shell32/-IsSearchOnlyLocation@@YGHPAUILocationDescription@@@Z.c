/*
 * XREFs of ?IsSearchOnlyLocation@@YGHPAUILocationDescription@@@Z @ 0x69B42AB3
 * Callers:
 *     _GetSearchOnlyPropFromLibrary@4 @ 0x69CA4E82 (_GetSearchOnlyPropFromLibrary@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PA_N@Z @ 0x69B4239E (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagproperty.c)
 */

BOOL __thiscall IsSearchOnlyLocation(void *this)
{
  bool v2; // bl
  int (__thiscall *v3)(_DWORD, void *, GUID *, int *); // esi
  int v5[5]; // [esp-18h] [ebp-40h] BYREF
  bool v6; // [esp+13h] [ebp-15h] BYREF
  int v7[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = 0;
  v6 = 0;
  v7[0] = 0;
  v7[4] = 0;
  v3 = *(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)this + 88);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v7);
  if ( v3(v3, this, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v7) >= 0 )
  {
    qmemcpy(v5, &PKEY_IsSearchOnlyItem, sizeof(v5));
    CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(v7, v5[0], v5[1], v5[2], v5[3], v5[4], &v6);
    v2 = v6;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v7);
  return v2;
}
