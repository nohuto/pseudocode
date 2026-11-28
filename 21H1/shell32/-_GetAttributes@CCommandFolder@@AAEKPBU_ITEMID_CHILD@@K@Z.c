/*
 * XREFs of ?_GetAttributes@CCommandFolder@@AAEKPBU_ITEMID_CHILD@@K@Z @ 0x69BBEC2C
 * Callers:
 *     ?GetAttributesOf@CCommandFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BBDBE0 (-GetAttributesOf@CCommandFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x698C7A52 (-_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CCommandFolder::_GetAttributes(struct IUnknown **this, const struct _ITEMID_CHILD *a2, unsigned int a3)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v6; // [esp+10h] [ebp-8h] BYREF

  v3 = 0;
  if ( (a3 & 0x20000000) != 0
    && CCommandFolder::_GetCommandFromItemID(this, a2, &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v5) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v5 + 36))(
           *(_DWORD *)(*(_DWORD *)v5 + 36),
           v5,
           &v6) >= 0
      && (v6 & 1) != 0 )
    {
      v3 = 0x20000000;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
