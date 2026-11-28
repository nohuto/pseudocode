/*
 * XREFs of ?OnSettingsChanged@CDefView@@UAGJK@Z @ 0x69951270
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AAEJXZ @ 0x6990B1CD (-_FireFolderTypeKnownEvent@CDefView@@AAEJXZ.c)
 *     ?_OnColumnsChanged@CDefView@@AAEXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x6992B59B (-_OnColumnsChanged@CDefView@@AAEXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?_IsViewStacked@CDefView@@AAEHXZ @ 0x69946FD6 (-_IsViewStacked@CDefView@@AAEHXZ.c)
 *     ?IViewSettings_IsCustomOrder@@YGHPAUIViewSettings@@@Z @ 0x6994752B (-IViewSettings_IsCustomOrder@@YGHPAUIViewSettings@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AAEHW4FOLDERFLAGS@@@Z @ 0x699513EB (-_OnFolderFlagsChanged@CDefView@@AAEHW4FOLDERFLAGS@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AAEXXZ @ 0x69953C39 (-_PersistSingleSelection@CDefView@@AAEXXZ.c)
 *     ?_ViewSettingsFlagsToColumnChangedFlags@@YG?AW4COLUMN_CHANGED_FLAGS@@K@Z @ 0x69953D6D (-_ViewSettingsFlagsToColumnChangedFlags@@YG-AW4COLUMN_CHANGED_FLAGS@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IViewSettings_IsGrouped@@YGHPAUIViewSettings@@@Z @ 0x69A40EB6 (-IViewSettings_IsGrouped@@YGHPAUIViewSettings@@@Z.c)
 */

int __stdcall CDefView::OnSettingsChanged(CDefView *this, unsigned int a2)
{
  __int16 v2; // bx
  enum FOLDERFLAGS FolderFlags; // eax
  int v4; // eax
  _DWORD **v5; // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, GUID *, unsigned int *); // ecx
  struct IViewSettings *v8; // [esp+0h] [ebp-28h]
  unsigned int v9; // [esp+10h] [ebp-18h] BYREF
  void *v10; // [esp+14h] [ebp-14h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  if ( !*((_DWORD *)this + 87) )
  {
    v10 = 0;
    v2 = a2;
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = IViewSettings_GetFolderFlags(v8);
      v10 = (void *)CDefView::_OnFolderFlagsChanged((CDefView *)((char *)this - 188), FolderFlags);
    }
    if ( (a2 & 0x40) != 0 )
      CDefView::_FireFolderTypeKnownEvent((CDefView *)((char *)this - 188));
    if ( (a2 & 0x380) != 0 )
    {
      v4 = _ViewSettingsFlagsToColumnChangedFlags(a2);
      CDefView::_OnColumnsChanged((_DWORD *)this - 47, v4);
    }
    if ( (a2 & 4) != 0 && IViewSettings_IsCustomOrder(*((void **)this + 164)) )
      v2 = a2 & 0xFFFB;
    if ( v10 || (v2 & 0xC) != 0 )
    {
      if ( !CDefView::_IsViewStacked((CDefView *)((char *)this - 188)) || !IViewSettings_IsGrouped(v8) )
      {
        if ( (v2 & 0xC) != 0 )
          CDefView::_PersistSingleSelection((CDefView *)((char *)this - 188));
        CDefView::_CreateNewCollection((int)this - 188, 0, 0, *((_DWORD *)this + 81));
      }
    }
    else if ( (v2 & 0x381) != 0 )
    {
      v5 = (_DWORD **)*((_DWORD *)this + 150);
      if ( v5 )
      {
        v10 = 0;
        v11 = 0;
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v5)(
               **v5,
               v5,
               &_GUID_69a019f5_3e72_40e3_85ed_fdf173ee2e2d,
               &v10) >= 0 )
        {
          v9 = 0;
          LOBYTE(v11) = 1;
          v6 = *(int (__thiscall **)(_DWORD, _DWORD, GUID *, unsigned int *))(**((_DWORD **)this + 164) + 132);
          if ( v6(v6, *((_DWORD *)this + 164), &_GUID_005f2074_5bc8_4068_b757_31120b260126, &v9) >= 0 )
            (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v10 + 12))(
              *(_DWORD *)(*(_DWORD *)v10 + 12),
              v10,
              v9);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
        }
        v11 = 2;
        if ( v10 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
    }
  }
  return 0;
}
