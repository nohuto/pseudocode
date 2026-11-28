/*
 * XREFs of ?GetState@CSortOrderCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B19120
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IViewSettings_IsGroupAscending@@YGHPAUIViewSettings@@@Z @ 0x69A40E75 (-IViewSettings_IsGroupAscending@@YGHPAUIViewSettings@@@Z.c)
 *     ?_GetSortStatusAndFirstSortColumnFromSite@@YGJPAUIUnknown@@PAHPAUSORTCOLUMN@@@Z @ 0x69B19AAC (-_GetSortStatusAndFirstSortColumnFromSite@@YGJPAUIUnknown@@PAHPAUSORTCOLUMN@@@Z.c)
 *     ?_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B19BEE (-_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CSortOrderCommand::GetState(
        CSortOrderCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int ViewSettingsFromSite; // ebx
  int v5; // eax
  struct _GUID *v7; // [esp+0h] [ebp-44h]
  void **v8; // [esp+4h] [ebp-40h]
  struct IUnknown v9; // [esp+14h] [ebp-30h] BYREF
  int v10; // [esp+28h] [ebp-1Ch]
  void *ppvOut; // [esp+2Ch] [ebp-18h] BYREF
  struct IUnknown v12; // [esp+30h] [ebp-14h] BYREF
  int v13; // [esp+40h] [ebp-4h]

  ViewSettingsFromSite = 0;
  *a4 = 16;
  v5 = *((_DWORD *)this + 13);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      ppvOut = 0;
      v13 = 0;
      if ( IUnknown_QueryService(
             *((IUnknown **)this - 1),
             &IID_IFolderView,
             &_GUID_69829f76_b143_4d75_af35_9eace694d683,
             &ppvOut) >= 0
        && (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 40))(*(_DWORD *)(*(_DWORD *)ppvOut + 40), ppvOut) )
      {
        v12.__vftable = 0;
        LOBYTE(v13) = 1;
        ViewSettingsFromSite = _GetViewSettingsFromSite(&v12, v7, v8);
        if ( ViewSettingsFromSite >= 0
          && (IViewSettings_IsGroupAscending(v12.__vftable) != 0 ? 1 : -1) == *((_DWORD *)this + 14) )
        {
          *a4 |= 8u;
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
      }
      else
      {
        *a4 |= 1u;
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
    }
    else
    {
      return -2147418113;
    }
  }
  else
  {
    ViewSettingsFromSite = _GetSortStatusAndFirstSortColumnFromSite(&v9, (int *)v7, (struct SORTCOLUMN *)v8);
    if ( ViewSettingsFromSite >= 0 && this )
    {
      if ( v10 == *((_DWORD *)this + 14) )
        *a4 |= 8u;
    }
    else
    {
      *a4 |= 1u;
    }
  }
  return ViewSettingsFromSite;
}
