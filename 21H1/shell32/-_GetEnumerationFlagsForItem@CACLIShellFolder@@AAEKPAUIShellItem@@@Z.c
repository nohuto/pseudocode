/*
 * XREFs of ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AAEKPAUIShellItem@@@Z @ 0x69B551F0
 * Callers:
 *     ?_SetLocation@CACLIShellFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B55518 (-_SetLocation@CACLIShellFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsItemUnderLibrary@@YGHPAUIShellItem@@@Z @ 0x698F9D43 (-IsItemUnderLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CACLIShellFolder::_GetEnumerationFlagsForItem(CACLIShellFolder *this, IUnknown **a2)
{
  int v2; // edi
  void *v4; // [esp+Ch] [ebp-1Ch] BYREF
  unsigned int v5[5]; // [esp+10h] [ebp-18h] BYREF

  v2 = *((_DWORD *)this + 146) != 0 ? 8416 : 8288;
  if ( ((int (__thiscall *)(IUnknown_vtbl *, IUnknown **, _DWORD, const GUID *, GUID *, void **))(*a2)[3].__vftable)(
         (*a2)[3].__vftable,
         a2,
         0,
         &BHID_SFObject,
         &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v4) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4 + 100))(
           *(_DWORD *)(*(_DWORD *)v4 + 100),
           v4,
           v5) >= 0
      && operator==(v5, &PKEY_Null)
      && IsItemUnderLibrary((_DWORD **)a2, a2) )
    {
      v2 &= ~0x2000u;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
