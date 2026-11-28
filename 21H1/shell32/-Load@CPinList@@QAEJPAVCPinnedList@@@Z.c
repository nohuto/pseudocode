/*
 * XREFs of ?Load@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x698C5027
 * Callers:
 *     ?IsPinned@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698C4F80 (-IsPinned@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z @ 0x69908070 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?GetPinnedItem@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C38D60 (-GetPinnedItem@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UAGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C38DE0 (-GetPinnedItemForAppID@CPinnedList@@UAGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69C39BD0 (-ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z @ 0x69C39EE0 (-PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z.c)
 *     ?Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z @ 0x69C3A5A0 (-Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699964F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_N.c)
 *     ?AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6999EBD4 (-AppendPidl@CPinList@@QAEHPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z @ 0x6999F31B (-EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z.c)
 */

int __thiscall CPinList::Load(IStream **this, struct CPinnedList *a2)
{
  HDSA v3; // eax
  int v4; // ecx
  int v5; // edi
  int i; // eax
  int v7; // eax
  int j; // eax
  struct _DSA *v9; // ecx
  int v10; // edx
  const struct _ITEMIDLIST_ABSOLUTE *ItemPtr; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v12; // edi
  HRESULT (__cdecl *Seek)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *); // ecx
  HRESULT (__cdecl *v14)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *); // ecx
  int k; // esi
  struct _DSA *v16; // eax
  int v17; // ecx
  _DWORD *v18; // eax
  IStream *v20; // [esp+28h] [ebp-34h]
  int StackCookie; // [esp+40h] [ebp-1Ch]
  const struct _ITEMIDLIST_ABSOLUTE *StackCookie_4; // [esp+44h] [ebp-18h] BYREF
  struct IEnumFullIDList *v23; // [esp+48h] [ebp-14h] BYREF
  unsigned int v24; // [esp+4Ch] [ebp-10h] BYREF
  int v25; // [esp+50h] [ebp-Ch]

  v3 = DSA_Create(24, 4);
  *this = (IStream *)v3;
  if ( !v3 )
    return -2147024882;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(1, v4, v4);
  v5 = CPinnedList::EnumAllObjects(a2, &v23);
  if ( v5 >= 0 )
  {
    for ( i = ((int (__thiscall *)(HRESULT (__stdcall *)(IEnumFullIDList *, ULONG, LPITEMIDLIST *, ULONG *), struct IEnumFullIDList *, int, const struct _ITEMIDLIST_ABSOLUTE **, _DWORD))v23->lpVtbl->Next)(
                v23->lpVtbl->Next,
                v23,
                1,
                &StackCookie_4,
                0);
          !i;
          i = ((int (__thiscall *)(HRESULT (__stdcall *)(IEnumFullIDList *, ULONG, LPITEMIDLIST *, ULONG *), struct IEnumFullIDList *, int, const struct _ITEMIDLIST_ABSOLUTE **, _DWORD))v23->lpVtbl->Next)(
                v23->lpVtbl->Next,
                v23,
                1,
                &StackCookie_4,
                0) )
    {
      if ( CPinList::AppendPidl((CPinList *)this, a2, StackCookie_4) < 0 )
      {
        CoTaskMemFree(StackCookie_4);
        v5 = -2147024882;
        break;
      }
      CoTaskMemFree(StackCookie_4);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IEnumFullIDList *), struct IEnumFullIDList *))v23->lpVtbl->Release)(
      v23->lpVtbl->Release,
      v23);
    if ( v5 >= 0 )
    {
      v7 = (*(int (__thiscall **)(struct CPinnedList *, _DWORD))(*(_DWORD *)a2 + 24))(a2, 0);
      this[1] = (IStream *)v7;
      if ( v7 )
      {
        for ( j = 0; ; j = StackCookie + 1 )
        {
          v9 = (struct _DSA *)*this;
          StackCookie = j;
          v10 = *this ? *(_DWORD *)v9 : 0;
          if ( j >= v10 )
            break;
          ItemPtr = (const struct _ITEMIDLIST_ABSOLUTE *)g_pfn_DSA_GetItemPtr(v9, j);
          v24 = 0;
          v12 = ItemPtr;
          v25 = 0;
          v20 = this[1];
          StackCookie_4 = ItemPtr;
          if ( IStream_Read(v20, &v24, 4u) < 0 )
            goto LABEL_22;
          Seek = this[1]->Seek;
          if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), IStream *, _DWORD, _DWORD, int, char *))Seek)(
                 Seek,
                 this[1],
                 0,
                 0,
                 1,
                 (char *)v12 + 8) < 0 )
            goto LABEL_22;
          v14 = this[1]->Seek;
          v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), IStream *, unsigned int, int, int, _DWORD))v14)(
                 v14,
                 this[1],
                 v24,
                 v25,
                 1,
                 0);
          if ( v5 < 0 )
            goto LABEL_22;
          *((_DWORD *)StackCookie_4 + 4) = v24;
        }
      }
      else
      {
        v5 = -2147467259;
      }
      if ( v5 < 0 )
      {
LABEL_22:
        for ( k = 0; ; ++k )
        {
          v16 = (struct _DSA *)*this;
          v17 = *this ? *(_DWORD *)v16 : 0;
          if ( k >= v17 )
            break;
          v18 = g_pfn_DSA_GetItemPtr(v16, k);
          v18[4] = 0;
          SafeRelease<ICapabilities>(v18 + 1);
        }
      }
      return 0;
    }
  }
  return v5;
}
