/*
 * XREFs of ?OnApply@CBackPropSheetPage@@UAGJW4tagPropPageOnApply@@@Z @ 0x69C93110
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?MergeState@CDesktopIconPropSheetPage@@QAEJPAUIPropertyBag@@@Z @ 0x69C87041 (-MergeState@CDesktopIconPropSheetPage@@QAEJPAUIPropertyBag@@@Z.c)
 *     ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z @ 0x69C87ACA (-_LoadDeskIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z.c)
 *     ?_LoadIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z @ 0x69C87C4B (-_LoadIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z.c)
 *     ?_SaveDesktopOptionsState@CBackPropSheetPage@@IAEJXZ @ 0x69C947AA (-_SaveDesktopOptionsState@CBackPropSheetPage@@IAEJXZ.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IAEJW4tagPropPageOnApply@@@Z @ 0x69C9496F (-_SaveIconState@CBackPropSheetPage@@IAEJW4tagPropPageOnApply@@@Z.c)
 */

int __stdcall CBackPropSheetPage::OnApply(int a1, int a2)
{
  int v2; // ebx
  CDesktopIconPropSheetPage *v3; // edx
  CDesktopIconPropSheetPage *v4; // eax
  CDesktopIconPropSheetPage *v6; // [esp+8h] [ebp-8h]
  struct IPropertyBag *v7; // [esp+Ch] [ebp-4h]

  v2 = 0;
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 5408) )
    {
      (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)g_pActiveDesk + 20))(
        *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 20),
        g_pActiveDesk,
        *(_DWORD *)(a1 + 5420),
        0);
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)g_pActiveDesk + 12))(
             *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 12),
             g_pActiveDesk,
             g_dwApplyFlags) < 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)g_pActiveDesk + 20))(
          *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 20),
          g_pActiveDesk,
          *(_DWORD *)(a1 + 5432),
          0);
        (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)g_pActiveDesk + 12))(
          *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 12),
          g_pActiveDesk,
          g_dwApplyFlags);
      }
      else
      {
        Str_SetPtrW((LPWSTR *)(a1 + 5432), *(LPCWSTR *)(a1 + 5420));
      }
    }
    v3 = *(CDesktopIconPropSheetPage **)(a1 + 5472);
    v7 = (struct IPropertyBag *)(a1 + 4);
    if ( v3 )
      CDesktopIconPropSheetPage::MergeState(v3, a1 != 28 ? (struct IPropertyBag *)(a1 + 4) : 0);
    else
      v7 = (struct IPropertyBag *)(a1 + 4);
    v2 = CBackPropSheetPage::_SaveIconState(a1 - 28, a2);
    if ( v2 >= 0 )
    {
      v2 = CBackPropSheetPage::_SaveDesktopOptionsState((CBackPropSheetPage *)(a1 - 28));
      if ( v2 >= 0 )
      {
        v4 = *(CDesktopIconPropSheetPage **)(a1 + 5472);
        v6 = v4;
        if ( v4 )
        {
          if ( CDesktopIconPropSheetPage::_LoadIconState(v4, a1 != 28 ? v7 : 0) >= 0 )
            CDesktopIconPropSheetPage::_LoadDeskIconState(v6, a1 != 28 ? v7 : 0);
        }
      }
    }
    SetWindowLongW(*(HWND *)(a1 + 5396), 0, 0);
  }
  return v2;
}
