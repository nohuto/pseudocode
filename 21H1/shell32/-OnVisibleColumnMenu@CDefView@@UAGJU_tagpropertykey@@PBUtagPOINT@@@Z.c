/*
 * XREFs of ?OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A439A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986685 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FriendlyDates@@@details@wil@@QAEX_NW4Repo.c)
 *     ?AutoSizeAllColumns@CDefView@@UAGXXZ @ 0x69A3C400 (-AutoSizeAllColumns@CDefView@@UAGXXZ.c)
 *     ?ToggleVisibleColumn@CDefView@@UAGXABU_tagpropertykey@@@Z @ 0x69A47060 (-ToggleVisibleColumn@CDefView@@UAGXABU_tagpropertykey@@@Z.c)
 *     ?_AddColumnVerbsToMenu@CDefView@@AAEJABU_tagpropertykey@@PAUHMENU__@@K@Z @ 0x69A4759C (-_AddColumnVerbsToMenu@CDefView@@AAEJABU_tagpropertykey@@PAUHMENU__@@K@Z.c)
 *     _DoCustomizeColumns@8 @ 0x69C0D74E (_DoCustomizeColumns@8.c)
 *     ?DUI_TrackPopupMenu@@YGHPAUHMENU__@@IHHHPAUHWND__@@PBUtagRECT@@H@Z @ 0x69CB7E43 (-DUI_TrackPopupMenu@@YGHPAUHMENU__@@IHHHPAUHWND__@@PBUtagRECT@@H@Z.c)
 */

int __stdcall CDefView::OnVisibleColumnMenu(CDefView *this, struct _tagpropertykey a2, const struct tagPOINT *a3)
{
  int v3; // eax
  HMENU PopupMenu; // eax
  unsigned int v5; // ecx
  HMENU v6; // edi
  HWND v7; // esi
  int v8; // ecx
  int SystemMetrics; // eax
  int v10; // eax
  int v11; // ecx
  int (__thiscall *v12)(_DWORD, _DWORD, _DWORD, int, struct _tagpropertykey *); // ecx
  const struct tagRECT *v14; // [esp+0h] [ebp-3Ch]
  int v15; // [esp+4h] [ebp-38h]
  const struct tagPOINT *v16; // [esp+Ch] [ebp-30h]
  struct _tagpropertykey v17; // [esp+10h] [ebp-2Ch] BYREF
  struct _tagpropertykey v18; // [esp+24h] [ebp-18h] BYREF

  v16 = a3;
  v3 = *((_DWORD *)this + 151);
  qmemcpy(&v18, &a2, sizeof(v18));
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 168))(*(_DWORD *)(*(_DWORD *)v3 + 168), v3);
  PopupMenu = CreatePopupMenu();
  v6 = PopupMenu;
  if ( PopupMenu )
  {
    CDefView::_AddColumnVerbsToMenu((CDefView *)((char *)this - 176), &v18, PopupMenu, v5);
    v7 = (HWND)(GetWindowLongW(*((HWND *)this + 44), -20) & 0x400000);
    if ( v7 == (HWND)(GetWindowLongW(*((HWND *)this + 46), -20) & 0x400000) )
    {
      SystemMetrics = GetSystemMetrics(40);
      v10 = TrackPopupMenu(v6, SystemMetrics != 0 ? 394 : 386, v16->x, v16->y, 0, *((HWND *)this + 46), 0);
    }
    else
    {
      v10 = DUI_TrackPopupMenu((HMENU)v16->x, v16->y, v8, *((HWND *)this + 46), v8, v7, v14, v15);
    }
    switch ( v10 )
    {
      case 28723:
        DoCustomizeColumns(*((HWND *)this + 44), (IUnknown *)this - 44);
        break;
      case 28745:
        (*(void (__thiscall **)(_DWORD, _DWORD, struct _tagpropertykey *, int))(**((_DWORD **)this + 151) + 144))(
          *(_DWORD *)(**((_DWORD **)this + 151) + 144),
          *((_DWORD *)this + 151),
          &v18,
          1);
        break;
      case 28746:
        CDefView::AutoSizeAllColumns((CDefView *)((char *)this + 36));
        break;
      case 28726:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FriendlyDates>::ReportUsage(
          (volatile signed __int32 *)&ListEntry.Next + 2,
          0,
          3u,
          v11);
        break;
      default:
        if ( v10 > 29952 )
        {
          v12 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, struct _tagpropertykey *))(**((_DWORD **)this + 167)
                                                                                            + 104);
          if ( v12(v12, *((_DWORD *)this + 167), 0, v10 - 29952, &v17) >= 0 )
            CDefView::ToggleVisibleColumn((CDefView *)((char *)this + 36), &v17);
        }
        break;
    }
    DestroyMenu(v6);
  }
  return 0;
}
