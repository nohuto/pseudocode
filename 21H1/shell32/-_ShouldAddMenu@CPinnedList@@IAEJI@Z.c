/*
 * XREFs of ?_ShouldAddMenu@CPinnedList@@IAEJI@Z @ 0x698C3BBC
 * Callers:
 *     ?QueryContextMenu@CPinnedList@@UAGJPAUHMENU__@@IIII@Z @ 0x698C3B40 (-QueryContextMenu@CPinnedList@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?GetState@CPinnedList@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69C39630 (-GetState@CPinnedList@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPinnableInfo@CPinnedList@@UAGJPAUIDataObject@@W4PINNABLEFLAG@@PAPAUIShellItem@@2PAPAGPAH@Z @ 0x698C3D30 (-GetPinnableInfo@CPinnedList@@UAGJPAUIDataObject@@W4PINNABLEFLAG@@PAPAUIShellItem@@2PAPAGPAH@Z.c)
 *     ?_GetPinnableInfoImpl@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@3PAPAGPAH@Z @ 0x698C3DD0 (-_GetPinnableInfoImpl@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z @ 0x698C48F7 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699834F3 (-SHSimpleIDListFromAttributesAndFlags@@YGJPBGKW4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CPinnedList::_ShouldAddMenu(CPinnedList *this, unsigned int a2)
{
  int v3; // ebx
  int (__stdcall *v4)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // esi
  int PinnableInfo; // eax
  LPITEMIDLIST *v6; // ebx
  int PinnableInfoImpl; // edi
  void *v8; // ecx
  IUnknown *v9; // ecx
  HRESULT v10; // eax
  char *v12; // [esp-1Ch] [ebp-58h]
  int v13; // [esp-18h] [ebp-54h]
  TaskbarPinHelper *v14; // [esp+0h] [ebp-3Ch]
  struct IShellItem *v15; // [esp+4h] [ebp-38h]
  struct IShellItem **v16; // [esp+8h] [ebp-34h]
  LPVOID v17; // [esp+14h] [ebp-28h] BYREF
  LPVOID pv; // [esp+18h] [ebp-24h] BYREF
  void *v19; // [esp+1Ch] [ebp-20h] BYREF
  void *ppvOut; // [esp+20h] [ebp-1Ch] BYREF
  void *v21; // [esp+24h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+28h] [ebp-14h] BYREF
  int v23; // [esp+38h] [ebp-4h]

  punk[0] = (IUnknown *)this;
  if ( (a2 & 1) != 0 || (*(int (__thiscall **)(CPinnedList *))(*(_DWORD *)this + 56))(this) )
    return 1;
  v21 = 0;
  v3 = ~(unsigned __int8)(a2 >> 5) & 8 | 2;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 7),
         &IID_IShellLinkW,
         &_GUID_0000010b_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    PinnableInfoImpl = -2147467259;
    if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)ppvOut + 32))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 32),
           ppvOut,
           &v17)
      || !v17 )
    {
      v6 = (LPITEMIDLIST *)punk[0];
    }
    else
    {
      PinnableInfoImpl = SHSimpleIDListFromAttributesAndFlags(v17, &pv);
      if ( PinnableInfoImpl < 0 )
      {
        v6 = (LPITEMIDLIST *)punk[0];
      }
      else
      {
        PinnableInfoImpl = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppvOut)(
                             **(_DWORD **)ppvOut,
                             ppvOut,
                             &_GUID_000214f9_0000_0000_c000_000000000046,
                             &v19);
        v6 = (LPITEMIDLIST *)punk[0];
        if ( PinnableInfoImpl >= 0 )
        {
          PinnableInfoImpl = CPinnedList::_GetPinnableInfoImpl(
                               punk[0],
                               pv,
                               v19,
                               ~(unsigned __int8)(a2 >> 5) & 8 | 2,
                               &v21,
                               0,
                               0,
                               0);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
        }
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v17);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  else
  {
    v4 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*((_DWORD *)this + 2) + 16);
    v13 = *((_DWORD *)this + 10);
    v12 = (char *)this + 8;
    if ( v4 == CPinnedList::GetPinnableInfo )
      PinnableInfo = CPinnedList::GetPinnableInfo(v12, v13, v3, &v21, 0, 0, 0);
    else
      PinnableInfo = ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD), char *, int, int, void **, _DWORD, _DWORD, _DWORD))v4)(
                       v4,
                       v12,
                       v13,
                       v3,
                       &v21,
                       0,
                       0,
                       0);
    v6 = (LPITEMIDLIST *)punk[0];
    PinnableInfoImpl = PinnableInfo;
  }
  v8 = v21;
  if ( v21 )
  {
    if ( !PinnableInfoImpl )
    {
      punk[0] = 0;
      v23 = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(punk);
      if ( TaskbarPinHelper::GetTaskbarPinnableItem(v14, v15, v16) < 0 )
      {
        v9 = (IUnknown *)v21;
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
        v9 = punk[0];
        punk[0] = 0;
        v21 = v9;
      }
      v10 = SHGetIDListFromObject(v9, v6 + 12);
      v23 = -1;
      PinnableInfoImpl = v10;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(punk);
      v8 = v21;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  if ( PinnableInfoImpl >= 0 )
  {
    if ( (*(int (__thiscall **)(LPITEMIDLIST *, unsigned int))&(*v6)[20].mkid.cb)(v6, a2) )
      return 1;
  }
  return PinnableInfoImpl;
}
