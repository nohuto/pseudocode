/*
 * XREFs of ?_OnBeginLabelEdit@CListViewHost@@AAEJPBUtagLVDISPINFOW@@@Z @ 0x69C0547B
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AAEHXZ @ 0x69968540 (-_GetFocusedGroup@CListViewHost@@AAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CListViewHost::_OnBeginLabelEdit(CListViewHost *this, const struct tagLVDISPINFOW *a2)
{
  int (__thiscall *v3)(_DWORD, _DWORD, unsigned int *); // ecx
  int v4; // edi
  int FocusedGroup; // esi
  int v7; // [esp+10h] [ebp-20h]
  unsigned int v8; // [esp+14h] [ebp-1Ch] BYREF
  struct IListControlHost *v9; // [esp+18h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  v7 = 1;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) && (*((_BYTE *)this + 612) & 4) != 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 128) + 208))(
      *(_DWORD *)(**((_DWORD **)this + 128) + 208),
      *((_DWORD *)this + 128),
      5);
  punk[0] = 0;
  v11 = 0;
  if ( CListViewHost::_GetItem(this, a2->hdr.code, (struct IItem **)punk) >= 0 )
  {
    v3 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 128) + 216);
    if ( v3(v3, *((_DWORD *)this + 128), &v8) >= 0 )
    {
      v9 = 0;
      LOBYTE(v11) = 1;
      if ( CListViewHost::_GetHost(this, &v9) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, struct IListControlHost *, IUnknown *, unsigned int))(*(_DWORD *)v9 + 48))(
               *(_DWORD *)(*(_DWORD *)v9 + 48),
               v9,
               punk[0],
               v8) >= 0 )
        {
          v7 = 0;
          v4 = *((_DWORD *)this + 125);
          FocusedGroup = CListViewHost::_GetFocusedGroup(this);
          IUnknown_Set((IUnknown **)(v4 + 24), punk[0]);
          *(_DWORD *)(v4 + 28) = FocusedGroup;
        }
        else
        {
          v7 = 1;
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  return v7;
}
