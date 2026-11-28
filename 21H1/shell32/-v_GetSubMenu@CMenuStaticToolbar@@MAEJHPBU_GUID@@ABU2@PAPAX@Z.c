/*
 * XREFs of ?v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE7D20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z @ 0x698CF929 (-CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z.c)
 *     ??0CMenuBand@@QAE@XZ @ 0x698D0BD7 (--0CMenuBand@@QAE@XZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IAEJPAUIShellMenu@@@Z @ 0x69CE1435 (-_SetMenuBand@CMenuToolbarBase@@IAEJPAUIShellMenu@@@Z.c)
 *     ?GetSubMenu@CMenuStaticData@CMenuStaticToolbar@@QAEJPBU_GUID@@ABU3@PAPAX@Z @ 0x69CE713C (-GetSubMenu@CMenuStaticData@CMenuStaticToolbar@@QAEJPBU_GUID@@ABU3@PAPAX@Z.c)
 *     ?SetSubMenu@CMenuStaticData@CMenuStaticToolbar@@QAEXPAUIUnknown@@@Z @ 0x69CE7387 (-SetSubMenu@CMenuStaticData@CMenuStaticToolbar@@QAEXPAUIUnknown@@@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IAEPAVCMenuStaticData@1@H@Z @ 0x69CE74FD (-_IDToData@CMenuStaticToolbar@@IAEPAVCMenuStaticData@1@H@Z.c)
 */

HRESULT __thiscall CMenuStaticToolbar::v_GetSubMenu(
        CMenuStaticToolbar *this,
        UINT a2,
        struct _GUID *a3,
        IID *riid,
        void **a5)
{
  CMenuStaticToolbar *v5; // ebx
  struct IUnknown **v6; // esi
  CMenuStaticToolbar::CMenuStaticData *v7; // eax
  HRESULT SubMenu; // edi
  HANDLE ProcessHeap; // eax
  void *v10; // eax
  CMenuBand *v11; // eax
  _DWORD **v12; // ebx
  int v13; // edx
  UINT v14; // ecx
  void *v16; // ecx
  size_t v17; // [esp-4h] [ebp-88h]
  SIZE_T v18; // [esp-4h] [ebp-88h]
  const struct _GUID *v19; // [esp+0h] [ebp-84h]
  const struct _GUID *v20; // [esp+4h] [ebp-80h]
  _BYTE v21[12]; // [esp+10h] [ebp-74h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-68h]
  CMenuStaticToolbar::CMenuStaticData *v23; // [esp+20h] [ebp-64h]
  void **v24; // [esp+24h] [ebp-60h]
  unsigned int v25; // [esp+28h] [ebp-5Ch]
  CMenuStaticToolbar *v26; // [esp+2Ch] [ebp-58h]
  UINT item; // [esp+30h] [ebp-54h]
  tagMENUITEMINFOW mii; // [esp+34h] [ebp-50h] BYREF
  int v29; // [esp+6Ch] [ebp-18h]
  int v30; // [esp+80h] [ebp-4h]

  v5 = this;
  v26 = this;
  v6 = (struct IUnknown **)a5;
  lpMem = a3;
  item = a2;
  v25 = (unsigned int)riid;
  v24 = a5;
  v7 = CMenuStaticToolbar::_IDToData(this, a2);
  *a5 = 0;
  v23 = v7;
  if ( !v7 )
    return -2147023728;
  SubMenu = CMenuStaticToolbar::CMenuStaticData::GetSubMenu((IUnknown **)v7, (GUID *)lpMem, riid, a5);
  if ( SubMenu < 0 && (*((_BYTE *)v23 + 4) & 8) != 0 && IsEqualGUID(v19, v20) )
  {
    SubMenu = CMenuStaticToolbar::CallCB(v5, item, 7u, v25, (int)a5);
    if ( SubMenu )
    {
      LODWORD(v17) = 48;
      SubMenu = -2147024882;
      memset(&mii, 0, v17);
      mii.cbSize = 48;
      mii.fMask = 6;
      if ( GetMenuItemInfoW(*((HMENU *)v5 + 57), item, 0, &mii) )
      {
        if ( mii.hSubMenu )
        {
          LODWORD(v18) = 200;
          ProcessHeap = GetProcessHeap();
          v10 = HeapAlloc(ProcessHeap, 8u, v18);
          if ( !v10 )
          {
            std::bad_alloc::bad_alloc((std::bad_alloc *)v21);
            _CxxThrowException(v16, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
          }
          lpMem = v10;
          v30 = 0;
          v11 = CMenuBand::CMenuBand((CMenuBand *)v10);
          v30 = -1;
          v12 = v11 != 0 ? (_DWORD **)((unsigned int)v11 + 60) : 0;
          if ( v12 )
          {
            v13 = *((_DWORD *)v26 + 5);
            v14 = *(_DWORD *)(v13 + 136);
            if ( v14 == -1 )
              v14 = item;
            SubMenu = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, UINT, UINT, int))(*v12)[3])(
                        (*v12)[3],
                        v12,
                        *(_DWORD *)(v13 + 160),
                        item,
                        v14,
                        0x10000000);
            if ( SubMenu >= 0 )
            {
              SubMenu = ((int (__thiscall *)(_DWORD, _DWORD **, HMENU, _DWORD, int))(*v12)[7])(
                          (*v12)[7],
                          v12,
                          mii.hSubMenu,
                          *((_DWORD *)v26 + 54),
                          268435457);
              if ( SubMenu >= 0 )
                SubMenu = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, void **))**v12)(**v12, v12, v25, v24);
            }
            ((void (__thiscall *)(_DWORD, _DWORD **))(*v12)[2])((*v12)[2], v12);
            v6 = (struct IUnknown **)v24;
          }
          v5 = v26;
        }
      }
    }
    if ( *v6 )
    {
      CMenuStaticToolbar::CMenuStaticData::SetSubMenu((ElementWrapper **)v23, *v6);
      LOWORD(mii.hbmpItem) = 13;
      v29 = *(_DWORD *)(*((_DWORD *)v5 + 5) + 156);
      IUnknown_Exec(*v6, &CLSID_MenuBand, 17, 0, &mii.hbmpItem, 0);
      LOWORD(mii.hbmpItem) = 0x4000;
      v29 = *(_DWORD *)(*((_DWORD *)v5 + 5) + 152);
      IUnknown_Exec(*v6, &CLSID_MenuBand, 18, 0, &mii.hbmpItem, 0);
      CMenuToolbarBase::_SetMenuBand(v5, (struct IShellMenu *)*v6);
    }
  }
  return SubMenu;
}
