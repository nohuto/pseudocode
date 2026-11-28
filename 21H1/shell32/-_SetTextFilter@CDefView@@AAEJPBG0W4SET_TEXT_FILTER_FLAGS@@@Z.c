/*
 * XREFs of ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AAEXH@Z @ 0x698EEF64 (-_OnDelayedFilterContents@CDefView@@AAEXH@Z.c)
 *     ?_OnWinIniChange@CDefView@@AAEXIPBG@Z @ 0x6996A7A2 (-_OnWinIniChange@CDefView@@AAEXIPBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHLocalStrDupW@8 @ 0x698B23B9 (_SHLocalStrDupW@8.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _FindIDListbyFilterFlags@16 @ 0x698CB4A2 (_FindIDListbyFilterFlags@16.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_WordwheelHasMeaningfullyChanged@CDefView@@AAEHPBG0@Z @ 0x698EF4B6 (-_WordwheelHasMeaningfullyChanged@CDefView@@AAEHPBG0@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@@wil@@PAUIUnknown@@@Z @ 0x699085DE (-Increment@TelemetryCorrelationVectorServiceProvider@@SG-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?QueryService@CDefView@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A620 (-QueryService@CDefView@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AAEXXZ @ 0x6994890A (-_UpdateTextFilter@CDefView@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?IsEnabled@FileExplorerLogging@@SG_NE_K@Z @ 0x69986457 (-IsEnabled@FileExplorerLogging@@SG_NE_K@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$Search@AAPAUIShellItem@@PAD@FileExplorerTelemetry@@SGXAAPAUIShellItem@@$$QAPAD@Z @ 0x69A39ECF (--$Search@AAPAUIShellItem@@PAD@FileExplorerTelemetry@@SGXAAPAUIShellItem@@$$QAPAD@Z.c)
 *     ?GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A3F6A2 (-GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AAEHXZ @ 0x69A51AA3 (-_ShouldAddTextFilterToLocation@CDefView@@AAEHXZ.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YGHPAUIUnknown@@PAPAUITravelEntry@@@Z @ 0x69CB4004 (-IsCurrentTravelEntryAutoNavigated@@YGHPAUIUnknown@@PAPAUITravelEntry@@@Z.c)
 *     ?IsFirstTravelEntry@@YGHPAUIUnknown@@@Z @ 0x69CB4124 (-IsFirstTravelEntry@@YGHPAUIUnknown@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YGXPAUIUnknown@@@Z @ 0x69CB41B0 (-MarkCurrentTravelEntryAutoNavigated@@YGXPAUIUnknown@@@Z.c)
 *     _TextToFilterEx@16 @ 0x69CB5532 (_TextToFilterEx@16.c)
 *     ?IsConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC2034 (-IsConditionSubset@@YGHPAUICondition@@0@Z.c)
 */

int __thiscall CDefView::_SetTextFilter(int this, const WCHAR *a2, unsigned __int16 *a3, int a4)
{
  const unsigned __int16 *v5; // esi
  int v6; // ebx
  IUnknown *v7; // ecx
  int v8; // ecx
  bool v9; // sf
  const WCHAR *v10; // esi
  void *v11; // eax
  const unsigned __int16 *v13; // [esp-8h] [ebp-58h]
  unsigned __int64 v14; // [esp-4h] [ebp-54h]
  struct IUnknown *v15; // [esp+0h] [ebp-50h]
  struct ICondition *v16; // [esp+0h] [ebp-50h]
  struct IShellItem *v17; // [esp+0h] [ebp-50h]
  struct ICondition *v18; // [esp+0h] [ebp-50h]
  struct IUnknown *v19; // [esp+0h] [ebp-50h]
  struct ITravelEntry **v20; // [esp+4h] [ebp-4Ch]
  struct ICondition *v21; // [esp+4h] [ebp-4Ch]
  struct IShellItem **v22; // [esp+4h] [ebp-4Ch]
  struct ICondition *v23; // [esp+4h] [ebp-4Ch]
  void (__stdcall *v24)(LPVOID); // [esp+10h] [ebp-40h] BYREF
  LPCWCH lpString1; // [esp+14h] [ebp-3Ch]
  void *v26; // [esp+18h] [ebp-38h] BYREF
  void *v27; // [esp+1Ch] [ebp-34h] BYREF
  void *v28; // [esp+20h] [ebp-30h] BYREF
  void *v29; // [esp+24h] [ebp-2Ch] BYREF
  void *v30; // [esp+28h] [ebp-28h] BYREF
  IUnknown *punk; // [esp+2Ch] [ebp-24h] BYREF
  IUnknown *v32; // [esp+30h] [ebp-20h] BYREF
  void *v33; // [esp+34h] [ebp-1Ch] BYREF
  void *v34; // [esp+38h] [ebp-18h] BYREF
  IUnknown *ppunk[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v36; // [esp+4Ch] [ebp-4h]

  v5 = a3;
  lpString1 = a2;
  v6 = 0;
  v34 = a3;
  punk = 0;
  if ( !*(_DWORD *)(this + 656)
    && !*(_DWORD *)(this + 668)
    && *(_DWORD *)(this + 312)
    && FindIDListbyFilterFlags(*(IUnknown **)(this + 412), 0, &punk) >= 0 )
  {
    v7 = punk;
    *(_DWORD *)(this + 668) = 1;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, int))v7->__vftable[2].Release)(
      v7->__vftable[2].Release,
      v7,
      0,
      this + 656);
    v5 = (const unsigned __int16 *)v34;
  }
  if ( CDefView::_WordwheelHasMeaningfullyChanged((CDefView *)this, lpString1, v5) || a4 == 1 )
  {
    v8 = IsCurrentTravelEntryAutoNavigated(v15, v20);
    v32 = 0;
    if ( *lpString1 )
    {
      LODWORD(v14) = v8;
      if ( FileExplorerLogging::IsEnabled(v8, v14) && !*(_DWORD *)(this + 656) )
      {
        TelemetryCorrelationVectorServiceProvider::Increment(v16, v21);
        v36 = 1;
        ppunk[0] = 0;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppunk);
        v9 = GetScopeFromSearch(v17, v22) < 0;
        v34 = v33;
        if ( v9 )
        {
          FileExplorerTelemetry::Search<IShellItem * &,char *>(this + 412, &v34);
        }
        else
        {
          v29 = ppunk[0];
          FileExplorerTelemetry::Search<IShellItem * &,char *>(&v29, &v34);
        }
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppunk);
        v36 = -1;
        if ( v33 )
        {
          v30 = v33;
          v24 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v30);
        }
      }
      if ( !*v5 )
        v5 = lpString1;
      v13 = v5;
      v10 = lpString1;
      v6 = TextToFilterEx(lpString1, v13, &v32);
      if ( v6 < 0 )
        goto LABEL_63;
      ppunk[0] = 0;
      if ( CDefView::_ShouldAddTextFilterToLocation((CDefView *)this) )
      {
        if ( punk )
          IUnknown_Set(ppunk, punk);
        else
          FindIDListbyFilterFlags(*(IUnknown **)(this + 412), 0, ppunk);
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, int, IUnknown **))(**(_DWORD **)(this + 584) + 16))(
          *(_DWORD *)(**(_DWORD **)(this + 584) + 16),
          *(_DWORD *)(this + 584),
          2,
          ppunk);
        v10 = lpString1;
      }
      if ( ppunk[0] && *(_DWORD *)(this + 656) && CompareStringOrdinal(v10, -1, *(LPCWCH *)(this + 656), -1, 0) != 2 )
      {
        v6 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, void **))v32->__vftable[3].Release)(
               v32->__vftable[3].Release,
               v32,
               &v30);
        if ( v6 >= 0 )
        {
          v6 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, void **))ppunk[0]->__vftable[3].Release)(
                 ppunk[0]->__vftable[3].Release,
                 ppunk[0],
                 &v33);
          if ( v6 >= 0 )
          {
            *(_DWORD *)(this + 516) = 0;
            if ( IsConditionSubset(v16, v21) )
              *(_DWORD *)(this + 516) = 2;
            if ( IsConditionSubset(v18, v23) )
              *(_DWORD *)(this + 516) |= 4u;
            if ( !*(_DWORD *)(this + 516) )
              *(_DWORD *)(this + 516) = 6;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v33 + 8))(*(_DWORD *)(*(_DWORD *)v33 + 8), v33);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v30 + 8))(*(_DWORD *)(*(_DWORD *)v30 + 8), v30);
        }
      }
      else
      {
        *(_DWORD *)(this + 516) = 6;
      }
      SafeRelease<IFolderFilter>((int *)ppunk);
    }
    else
    {
      v11 = v27;
      if ( *(_DWORD *)(this + 312) && (!v8 || !v27) )
      {
        *(_DWORD *)(this + 672) = 1;
        *(_DWORD *)(this + 516) = 6;
        if ( IsFirstTravelEntry((struct IUnknown *)HIDWORD(v14)) )
          MarkCurrentTravelEntryAutoNavigated(v19);
        goto LABEL_55;
      }
      *(_DWORD *)(this + 672) = 1;
      *(_DWORD *)(this + 516) = 6;
      if ( !v8
        || !v11
        || CDefView::QueryService(
             (CDefView *)(this + 108),
             (const struct _GUID *)&SID_STopLevelBrowser,
             &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
             &v28) < 0 )
      {
LABEL_55:
        LocalFree(*(HLOCAL *)(this + 656));
        v6 = SHLocalStrDupW(lpString1, (PWSTR *)(this + 656));
        if ( v6 >= 0 )
        {
          if ( CDefView::_ShouldAddTextFilterToLocation((CDefView *)this) )
          {
            IUnknown_Set((IUnknown **)(this + 676), v32);
          }
          else
          {
            v6 = (*(int (__thiscall **)(_DWORD, _DWORD, IUnknown *))(**(_DWORD **)(this + 584) + 36))(
                   *(_DWORD *)(**(_DWORD **)(this + 584) + 36),
                   *(_DWORD *)(this + 584),
                   v32);
            if ( v6 >= 0 )
              CDefView::_UpdateTextFilter((CDefView *)this);
          }
          if ( *(_DWORD *)(this + 516) )
          {
            CDefView::_FireEvent((CDefView *)this, 219, 0);
            if ( *(_DWORD *)(this + 536) )
            {
              *(_DWORD *)(this + 516) = 0;
              *(_DWORD *)(this + 500) = 0;
            }
          }
        }
        goto LABEL_63;
      }
      if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v28 + 16))(
             *(_DWORD *)(*(_DWORD *)v28 + 16),
             v28,
             &v34) >= 0 )
      {
        if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v34)(
               **(_DWORD **)v34,
               v34,
               &_GUID_3050f679_98b5_11cf_bb82_00aa00bdce0b,
               &v29) >= 0 )
        {
          if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v27)(
                 **(_DWORD **)v27,
                 v27,
                 &_GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
                 &v26) >= 0 )
          {
            v6 = (*(int (__thiscall **)(_DWORD, void *, void *, void *))(*(_DWORD *)v29 + 44))(
                   *(_DWORD *)(*(_DWORD *)v29 + 44),
                   v29,
                   v28,
                   v26);
            *(_DWORD *)(this + 516) = 0;
            *(_DWORD *)(this + 500) = 0;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v34 + 8))(*(_DWORD *)(*(_DWORD *)v34 + 8), v34);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v28 + 8))(*(_DWORD *)(*(_DWORD *)v28 + 8), v28);
    }
    if ( v6 < 0 )
    {
LABEL_63:
      SafeRelease<IFolderFilter>((int *)&v32);
      SafeRelease<IBrowserProgressSessionProvider>((int *)&v27);
      goto LABEL_64;
    }
    goto LABEL_55;
  }
LABEL_64:
  SafeRelease<IFolderFilter>((int *)&punk);
  return v6;
}
