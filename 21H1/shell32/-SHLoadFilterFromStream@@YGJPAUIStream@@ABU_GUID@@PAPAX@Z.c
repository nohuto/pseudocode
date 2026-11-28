/*
 * XREFs of ?SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69A216C0
 * Callers:
 *     ?SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z @ 0x6992B857 (-SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z.c)
 *     ?Load@CFilterCondition@@UAGJPAUIStream@@@Z @ 0x69A21020 (-Load@CFilterCondition@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z @ 0x698F8B77 (-IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 */

int __stdcall SHLoadFilterFromStream(struct IStream *a1, const struct _GUID *a2, void **a3)
{
  int v3; // edi
  void *v5; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  v3 = CFilterCondition::s_CreateInstance(0, 0, &PKEY_Null, 0, 0, &_GUID_00000000_0000_0000_c000_000000000046, &v5);
  if ( v3 >= 0 )
  {
    v3 = IUnknown_LoadFromStream((int)a1, (_DWORD **)v5);
    if ( v3 >= 0 )
      v3 = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v5)(**(_DWORD **)v5, v5, a2, a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
