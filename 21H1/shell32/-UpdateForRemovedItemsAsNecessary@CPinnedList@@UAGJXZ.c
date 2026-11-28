/*
 * XREFs of ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UAGJXZ @ 0x69964EC0
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@W3AGJXZ @ 0x699AD6E0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@W3AGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_GetRemovedChangeCount@CTaskbandPin@@MAEKXZ @ 0x69964F30 (-v_GetRemovedChangeCount@CTaskbandPin@@MAEKXZ.c)
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IAEKXZ @ 0x69964F70 (-_GetRemovedGlobalChangeCount@CPinnedList@@IAEKXZ.c)
 *     _IsProcessAnExplorer@0 @ 0x69964FC0 (_IsProcessAnExplorer@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69C3B7EE (-_DoNotifyPinListChange@CPinnedList@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_ResolveTargetLink@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAH@Z @ 0x69C3BBCF (-_ResolveTargetLink@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAH@Z.c)
 *     _McTemplateU0qd_EtwEventWriteTransfer@16 @ 0x69C3C305 (_McTemplateU0qd_EtwEventWriteTransfer@16.c)
 */

LPVOID __userpurge CPinnedList::UpdateForRemovedItemsAsNecessary@<eax>(
        CPinnedList *a1@<ecx>,
        int a2@<edi>,
        CPinnedList *this)
{
  int v3; // esi
  unsigned int v4; // eax
  int v6; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v7; // eax
  int v8; // ecx
  int v9; // [esp+8h] [ebp-1Ch]
  void *v10; // [esp+Ch] [ebp-18h]
  int v11; // [esp+10h] [ebp-14h] BYREF
  void *v12; // [esp+14h] [ebp-10h] BYREF
  LPVOID v13; // [esp+18h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-8h] BYREF

  v3 = 0;
  v10 = (void *)CPinnedList::_GetRemovedGlobalChangeCount(a1);
  if ( IsProcessAnExplorer() )
  {
    v12 = *(void **)(*((_DWORD *)this - 2) + 88);
    v4 = v12 == CTaskbandPin::v_GetRemovedChangeCount
       ? CTaskbandPin::v_GetRemovedChangeCount((CPinnedList *)((char *)this - 8))
       : ((int (__thiscall *)(char *))v12)((char *)this - 8);
    if ( v10 != (void *)v4 )
    {
      v6 = *(_DWORD *)this;
      v11 = 0;
      *((_DWORD *)this + 7) = 1;
      pv = (LPVOID)(*(int (__thiscall **)(_DWORD, CPinnedList *, void **, int))(v6 + 12))(
                     *(_DWORD *)(v6 + 12),
                     this,
                     &v12,
                     a2);
      if ( (int)pv >= 0 )
      {
        while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _DWORD))(*(_DWORD *)v12 + 12))(
                   *(_DWORD *)(*(_DWORD *)v12 + 12),
                   v12,
                   1,
                   &v13,
                   0) )
        {
          v9 = (*(int (__thiscall **)(_DWORD, CPinnedList *, _DWORD, int, LPVOID, LPVOID *))(*(_DWORD *)this + 24))(
                 *(_DWORD *)(*(_DWORD *)this + 24),
                 this,
                 0,
                 17,
                 v13,
                 &pv);
          if ( v9 < 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, char *, LPVOID, _DWORD, int))(*((_DWORD *)this + 1) + 64))(
                   *(_DWORD *)(*((_DWORD *)this + 1) + 64),
                   (char *)this + 4,
                   v13,
                   0,
                   15) >= 0 )
              v11 = 1;
            if ( (byte_69D46942 & 1) != 0 )
              McTemplateU0qd_EtwEventWriteTransfer(v9, v8);
          }
          else
          {
            v7 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
            if ( !pv )
              v7 = (const struct _ITEMIDLIST_ABSOLUTE *)v13;
            CPinnedList::_ResolveTargetLink((CPinnedList *)((char *)this - 8), v7, &v11);
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v13);
        }
        pv = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
      *((_DWORD *)this + 7) = 0;
      if ( v11 )
        CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 8), 0, 1);
      (*(void (__thiscall **)(char *, void *))(*((_DWORD *)this - 2) + 84))((char *)this - 8, v10);
      return pv;
    }
  }
  return (LPVOID)v3;
}
