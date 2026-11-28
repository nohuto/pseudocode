/*
 * XREFs of ?SetIDList@CItemStoreFilter@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699475A0
 * Callers:
 *     ?Initialize@CItemStoreFilter@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIObjectCollection@@@Z @ 0x69947633 (-Initialize@CItemStoreFilter@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z @ 0x6992B7EE (-FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z.c)
 *     ?SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z @ 0x6992B857 (-SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CItemStoreFilter::SetIDList(IUnknown **this, const ITEMIDLIST *pidl)
{
  IUnknown **v2; // esi
  unsigned int v3; // ebx
  LPITEMIDLIST ID; // eax
  HRESULT Instance; // edi
  RTL_SRWLOCK *v6; // esi
  struct IFilterCondition ***v8; // [esp+0h] [ebp-24h]
  const struct _GUID *v9; // [esp+0h] [ebp-24h]
  unsigned int *v10; // [esp+4h] [ebp-20h]
  void **v11; // [esp+4h] [ebp-20h]
  void **v12; // [esp+10h] [ebp-14h] BYREF
  unsigned int v13; // [esp+14h] [ebp-10h] BYREF
  IUnknown *punk; // [esp+18h] [ebp-Ch] BYREF
  void *v15; // [esp+1Ch] [ebp-8h] BYREF

  v2 = this;
  v3 = 0;
  punk = 0;
  ID = ILFindLastID(pidl);
  Instance = SHGetFiltersFromIDList(&v12, (int)ID, 0, (const struct _ITEMID_CHILD *)&v13, v8, v10);
  if ( Instance >= 0 )
  {
    Instance = 0;
    if ( v13 )
    {
      Instance = CEnumerableObjectCollection::CreateInstance((int)&v15, v9, v11);
      if ( Instance >= 0 )
      {
        do
        {
          if ( v3 >= v13 )
            break;
          Instance = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v15 + 20))(
                       *(_DWORD *)(*(_DWORD *)v15 + 20),
                       v15,
                       v12[v3++]);
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
          Instance = (**(int (__thiscall ***)(_DWORD, void *, GUID *, IUnknown **))v15)(
                       **(_DWORD **)v15,
                       v15,
                       &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                       &punk);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        v2 = this;
      }
    }
    FreeFilterArray((int *)v12, v13);
    if ( Instance >= 0 )
    {
      v6 = (RTL_SRWLOCK *)(v2 + 3);
      AcquireSRWLockExclusive(v6);
      IUnknown_Set(this + 4, punk);
      ReleaseSRWLockExclusive(v6);
    }
  }
  SafeRelease<ICapabilities>((int *)&punk);
  return Instance;
}
