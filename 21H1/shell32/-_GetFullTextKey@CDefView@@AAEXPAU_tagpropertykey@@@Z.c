/*
 * XREFs of ?_GetFullTextKey@CDefView@@AAEXPAU_tagpropertykey@@@Z @ 0x69A4C7A2
 * Callers:
 *     ?_GetPropertyKeysForTextFilter@CDefView@@AAEJPAPAU_tagpropertykey@@PAI@Z @ 0x69A4CF58 (-_GetPropertyKeysForTextFilter@CDefView@@AAEJPAPAU_tagpropertykey@@PAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_GetFullTextKey(CDefView **this, struct _tagpropertykey *a2)
{
  const PROPERTYKEY *v2; // esi
  int v3; // eax
  const struct _GUID *v4; // [esp+0h] [ebp-1Ch]
  void **v5; // [esp+4h] [ebp-18h]
  struct _GUID v6; // [esp+Ch] [ebp-10h] BYREF

  qmemcpy(a2, &PKEY_Null, sizeof(struct _tagpropertykey));
  if ( IUnknown_QueryObject(
         &_GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
         this[77],
         (struct IUnknown *)&_GUID_077386d3_344c_4e33_aa67_31408b2ee7a8,
         &v6,
         v4,
         v5) >= 0 )
  {
    if ( (**(int (__thiscall ***)(_DWORD, unsigned int, GUID *, unsigned __int16 *))v6.Data1)(
           **(_DWORD **)v6.Data1,
           v6.Data1,
           &_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
           &v6.Data2) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, unsigned __int8 *))(**(_DWORD **)&v6.Data2 + 60))(
        *(_DWORD *)(**(_DWORD **)&v6.Data2 + 60),
        *(_DWORD *)&v6.Data2,
        v6.Data4);
      v2 = (const PROPERTYKEY *)PKEY_ForceFullText;
      if ( (v6.Data4[0] & 2) == 0 )
        v2 = &PKEY_FullText;
      v3 = *(_DWORD *)&v6.Data2;
      qmemcpy(a2, v2, sizeof(struct _tagpropertykey));
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    }
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v6.Data1 + 8))(
      *(_DWORD *)(*(_DWORD *)v6.Data1 + 8),
      v6.Data1);
  }
}
