/*
 * XREFs of _SetLocationDefaultSaveProperty@16 @ 0x69CA5CDD
 * Callers:
 *     _SetLibraryDefaultSaveLocation@16 @ 0x69CA5BB7 (_SetLibraryDefaultSaveLocation@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CPropVariant@@QAE@_N@Z @ 0x698B0155 (--0CPropVariant@@QAE@_N@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetDefaultSaveLocationPropertyKey@@YGABU_tagpropertykey@@W4DSLFLAGS@@PAUILibraryDescription@@@Z @ 0x69C14049 (-GetDefaultSaveLocationPropertyKey@@YGABU_tagpropertykey@@W4DSLFLAGS@@PAUILibraryDescription@@@Z.c)
 */

int __fastcall SetLocationDefaultSaveProperty(int a1, void *a2, void *a3, int a4)
{
  int (__thiscall *v5)(_DWORD, void *, GUID *, void **); // edi
  int v6; // esi
  CPropVariant *v7; // esi
  const PROPERTYKEY *DefaultSaveLocationPropertyKey; // eax
  _BYTE v10[16]; // [esp+10h] [ebp-28h] BYREF
  void *v11; // [esp+20h] [ebp-18h]
  void *v12[5]; // [esp+24h] [ebp-14h] BYREF

  v11 = a2;
  v12[0] = 0;
  v5 = *(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)a3 + 88);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v12);
  v6 = v5(v5, a3, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v12);
  if ( v6 >= 0 )
  {
    v7 = CPropVariant::CPropVariant((CPropVariant *)v10, 1);
    DefaultSaveLocationPropertyKey = GetDefaultSaveLocationPropertyKey(a1, v11);
    v6 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, CPropVariant *))(*(_DWORD *)v12[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v12[0] + 24),
           v12[0],
           DefaultSaveLocationPropertyKey,
           v7);
  }
  v12[4] = (void *)1;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v12);
  return v6;
}
