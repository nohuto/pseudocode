/*
 * XREFs of ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x18000ABC8
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x18000B74C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180495200 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000B890 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     ILFindLastID @ 0x18007C7B0 (ILFindLastID.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800B5E78 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B5ED4 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800B5F2C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

const ITEMIDLIST **__fastcall CPinList::FindPinEntryFromAppId(HDSA *this, const unsigned __int16 *a2, char a3, int *a4)
{
  const ITEMIDLIST **v6; // rdi
  int v7; // esi
  int i; // esi
  const ITEMIDLIST **ItemPtr; // r15
  const ITEMIDLIST *v10; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rbx
  const struct _HIDDENITEMID *HiddenID; // r10
  const struct _ITEMIDLIST_RELATIVE *v13; // rbx
  const void *v14; // rbx
  SIZE_T v15; // r12
  void *v16; // rbp
  BOOL v17; // ebx
  __int64 Size; // [rsp+38h] [rbp-60h]
  const WCHAR *lpString2; // [rsp+40h] [rbp-58h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-50h] BYREF

  lpString2 = a2;
  v6 = 0LL;
  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  for ( i = v7 - 1; i >= 0; --i )
  {
    ItemPtr = (const ITEMIDLIST **)g_pfn_DSA_GetItemPtr(*this, i);
    v10 = *ItemPtr;
    if ( *ItemPtr )
    {
      if ( v10->mkid.cb )
      {
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(v10);
        HiddenID = ILFindFirstHiddenID(ID);
        v13 = (const struct _ITEMIDLIST_RELATIVE *)((char *)ID + *(unsigned __int16 *)ID);
        if ( HiddenID )
        {
          do
          {
            if ( *((_DWORD *)HiddenID + 1) == -1091633123 )
              break;
            HiddenID = ILNextHidden(HiddenID, v13);
          }
          while ( HiddenID );
          if ( HiddenID )
          {
            if ( *((_WORD *)HiddenID + 4) == 2 )
            {
              v14 = (char *)HiddenID + 10;
              v15 = 2 * ualstrlenW((char *)HiddenID + 10) + 2;
              v16 = CoTaskMemAlloc(v15);
              if ( v16 )
              {
                Size = 0LL;
                if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                {
                  Size = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v16);
                  ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                }
                memset_0(v16, 0, Size);
                memcpy_0(v16, v14, v15);
                v17 = CompareStringOrdinal((LPCWCH)v16, -1, lpString2, -1, 1) == 2;
                CoTaskMemFree(v16);
                if ( v17 )
                {
                  if ( a4 )
                    *a4 = i;
                  v6 = ItemPtr;
                }
              }
            }
          }
        }
      }
    }
  }
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    a2);
  if ( !a3 )
  {
    if ( v6 )
    {
      if ( ILFindHiddenIDOn(*v6, 3203334188LL) )
      {
        v6 = 0LL;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return v6;
}
