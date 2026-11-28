/*
 * XREFs of ?Deregister@CAnyAlias@@UEAAHXZ @ 0x1800B20B0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180075B4C (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007A758 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800B213C (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 */

__int64 __fastcall CAnyAlias::Deregister(CAnyAlias *this)
{
  CChangeNotify *v1; // rsi
  unsigned int v3; // edi
  CIDLTree *v4; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rbp
  struct _ITEMIDLIST_ABSOLUTE **v6; // r8
  struct _ITEMIDLIST_ABSOLUTE **v7; // r8

  v1 = (CChangeNotify *)*((_QWORD *)this + 6);
  v3 = 0;
  v4 = (CIDLTree *)*((_QWORD *)v1 + 5);
  if ( v4 )
  {
    v5 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 1);
    if ( (int)CIDLTree::RemoveData(v4, v5, (__int64)this) < 0 )
      return v3;
    CChangeNotify::RemoveAliasedRealLocationsListIfUnused(v1, v5, v6);
    v1 = (CChangeNotify *)*((_QWORD *)this + 6);
  }
  if ( CChangeNotify::RemoveAlias(v1, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11), this) >= 0 )
  {
    v3 = 1;
    CChangeNotify::RemoveAliasedRealLocationsListIfUnused(
      *((CChangeNotify **)this + 6),
      *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11),
      v7);
  }
  return v3;
}
