/*
 * XREFs of ?FoundItem@CLibraryPropHandler@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69C9F550
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CLibraryPropHandler::FoundItem@<eax>(
        int a1@<esi>,
        RTL_SRWLOCK *this,
        struct IShellFolder *psfParent,
        const ITEMIDLIST *pidl)
{
  bool v4; // cf
  void *ppvItem; // [esp+4h] [ebp-10h] BYREF
  int v7; // [esp+8h] [ebp-Ch] BYREF
  int v8; // [esp+Ch] [ebp-8h]

  if ( SHCreateItemWithParent(0, psfParent, pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int *, int))(*(_DWORD *)ppvItem + 76))(
           *(_DWORD *)(*(_DWORD *)ppvItem + 76),
           ppvItem,
           &PKEY_Size,
           &v7,
           a1) >= 0
      && (v8 || v7) )
    {
      AcquireSRWLockExclusive(this + 144);
      v4 = __CFADD__(v7, this[2].Ptr);
      this[2].Ptr = (char *)this[2].Ptr + v7;
      this[3].Ptr = (char *)this[3].Ptr + v8 + v4;
      ReleaseSRWLockExclusive(this + 144);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
  }
  return 0;
}
