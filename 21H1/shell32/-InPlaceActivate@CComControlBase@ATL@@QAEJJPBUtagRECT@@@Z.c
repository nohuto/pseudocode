/*
 * XREFs of ?InPlaceActivate@CComControlBase@ATL@@QAEJJPBUtagRECT@@@Z @ 0x69C806B0
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND__@@PBUtagRECT@@@Z @ 0x69C7F000 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND_.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F100 (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?DoVerbUIActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F32A (-DoVerbUIActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QAEHH@Z @ 0x69C81F2B (-SetControlFocus@CComControlBase@ATL@@QAEHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DoesVerbUIActivate@CComControlBase@ATL@@QAEHJ@Z @ 0x69C7F352 (-DoesVerbUIActivate@CComControlBase@ATL@@QAEHJ@Z.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QAEHH@Z @ 0x69C81F2B (-SetControlFocus@CComControlBase@ATL@@QAEHH@Z.c)
 */

int __thiscall ATL::CComControlBase::InPlaceActivate(ATL::CComControlBase *this, int a2, const struct tagRECT *a3)
{
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  unsigned int v8; // ecx
  int *v9; // eax
  bool v10; // zf
  int v11; // esi
  int v12; // eax
  int v13; // esi
  int v14; // ecx
  void (__thiscall *v15)(_DWORD, _DWORD, void **, void **, unsigned int *, _BYTE *, _DWORD *); // ecx
  HWND *v16; // eax
  HWND Focus; // eax
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // edx
  void *v21; // ecx
  void *v22; // eax
  _DWORD v23[3]; // [esp+10h] [ebp-5Ch] BYREF
  HACCEL hAccel; // [esp+1Ch] [ebp-50h]
  int v25; // [esp+20h] [ebp-4Ch]
  void *v26; // [esp+24h] [ebp-48h] BYREF
  _BYTE v27[16]; // [esp+28h] [ebp-44h] BYREF
  unsigned int v28[4]; // [esp+38h] [ebp-34h] BYREF
  unsigned int v29; // [esp+48h] [ebp-24h] BYREF
  void *v30; // [esp+4Ch] [ebp-20h] BYREF
  unsigned int v31; // [esp+50h] [ebp-1Ch] BYREF
  void *v32; // [esp+54h] [ebp-18h] BYREF
  void *v33[4]; // [esp+58h] [ebp-14h] BYREF
  int v34; // [esp+68h] [ebp-4h]

  if ( !*((_DWORD *)this + 4) )
    return 0;
  v30 = 0;
  v34 = 0;
  (*(void (__thiscall **)(ATL::CComControlBase *, GUID *, void **))(*(_DWORD *)this + 4))(
    this,
    &IID_IOleInPlaceObject,
    &v30);
  if ( (*((_BYTE *)this + 68) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 68) & 0x40) == 0 )
      (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 4))(
        ***((_DWORD ***)this + 4),
        *((_DWORD *)this + 4),
        &IID_IOleInPlaceSiteWindowless,
        (char *)this + 4);
    v5 = *((_DWORD *)this + 1);
    if ( v5 )
    {
      *((_DWORD *)this + 17) |= 0x20u;
      v6 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 72))(*(_DWORD *)(*(_DWORD *)v5 + 72), v5);
      v7 = *((_DWORD *)this + 17);
      if ( v6 )
        v8 = v7 & 0xFFFFFFFD;
      else
        v8 = v7 | 0x102;
      *((_DWORD *)this + 17) = v8;
    }
    else
    {
      (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 4))(
        ***((_DWORD ***)this + 4),
        *((_DWORD *)this + 4),
        &IID_IOleInPlaceSiteEx,
        (char *)this + 4);
      if ( *((_DWORD *)this + 1) )
        *((_DWORD *)this + 17) |= 0x20u;
      else
        (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 4))(
          ***((_DWORD ***)this + 4),
          *((_DWORD *)this + 4),
          &IID_IOleInPlaceSite,
          (char *)this + 4);
    }
  }
  v9 = (int *)*((_DWORD *)this + 1);
  if ( !v9 )
  {
LABEL_22:
    v13 = -2147467259;
    goto LABEL_48;
  }
  *((_DWORD *)this + 17) |= 1u;
  if ( (*((_BYTE *)this + 68) & 4) != 0 )
    goto LABEL_24;
  v10 = (*((_BYTE *)this + 68) & 2) == 0;
  v29 = 0;
  v11 = *v9;
  if ( !v10 )
  {
    (*(void (__thiscall **)(_DWORD, int *, unsigned int *, int))(v11 + 60))(*(_DWORD *)(v11 + 60), v9, &v29, 1);
    goto LABEL_24;
  }
  if ( (*((_BYTE *)this + 68) & 0x20) != 0 )
  {
    (*(void (__thiscall **)(_DWORD, int *, unsigned int *, _DWORD))(v11 + 60))(*(_DWORD *)(v11 + 60), v9, &v29, 0);
    goto LABEL_24;
  }
  v12 = (*(int (__thiscall **)(_DWORD, int *))(v11 + 20))(*(_DWORD *)(v11 + 20), v9);
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( !v12 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 24))(
        *(_DWORD *)(**((_DWORD **)this + 1) + 24),
        *((_DWORD *)this + 1));
LABEL_24:
      *((_DWORD *)this + 17) |= 4u;
      v23[1] = 0;
      v23[2] = 0;
      hAccel = 0;
      v25 = 0;
      v32 = 0;
      v33[0] = 0;
      LOBYTE(v34) = 2;
      v14 = *((_DWORD *)this + 1);
      v23[0] = 20;
      if ( !(*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)v14 + 12))(
              *(_DWORD *)(*(_DWORD *)v14 + 12),
              v14,
              &v26) )
      {
        v15 = *(void (__thiscall **)(_DWORD, _DWORD, void **, void **, unsigned int *, _BYTE *, _DWORD *))(**((_DWORD **)this + 1) + 32);
        v15(v15, *((_DWORD *)this + 1), &v32, v33, v28, v27, v23);
        if ( hAccel )
          DestroyAcceleratorTable(hAccel);
        if ( (*((_BYTE *)this + 68) & 2) == 0 )
        {
          v16 = (HWND *)*((_DWORD *)this + 15);
          if ( *v16 )
          {
            ShowWindow(*v16, 5);
            Focus = GetFocus();
            if ( !IsChild(**((HWND **)this + 15), Focus) )
              SetFocus(**((HWND **)this + 15));
          }
          else
          {
            (**(void (__thiscall ***)(ATL::CComControlBase *, void *, unsigned int *))this)(this, v26, v28);
          }
        }
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *, _BYTE *))(*(_DWORD *)v30 + 28))(
          *(_DWORD *)(*(_DWORD *)v30 + 28),
          v30,
          v28,
          v27);
      }
      v31 = 0;
      LOBYTE(v34) = 3;
      (*(void (__thiscall **)(ATL::CComControlBase *, GUID *, unsigned int *))(*(_DWORD *)this + 4))(
        this,
        &IID_IOleInPlaceActiveObject,
        &v31);
      if ( !ATL::CComControlBase::DoesVerbUIActivate(this, a2) )
        goto LABEL_46;
      v18 = *((_DWORD *)this + 17);
      if ( (v18 & 8) != 0 )
        goto LABEL_46;
      *((_DWORD *)this + 17) = v18 | 8;
      v13 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 28))(
              *(_DWORD *)(**((_DWORD **)this + 1) + 28),
              *((_DWORD *)this + 1));
      if ( v13 < 0 )
      {
LABEL_47:
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v31);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v33);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v32);
        goto LABEL_48;
      }
      ATL::CComControlBase::SetControlFocus(this, v19);
      v20 = v31;
      v21 = v32;
      if ( v31 )
      {
        if ( v32 )
        {
          (*(void (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)v32 + 32))(
            *(_DWORD *)(*(_DWORD *)v32 + 32),
            v32,
            v31,
            0);
          v21 = v32;
          v20 = v31;
        }
        v22 = v33[0];
        if ( !v33[0] )
          goto LABEL_42;
        (*(void (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)v33[0] + 32))(
          *(_DWORD *)(*(_DWORD *)v33[0] + 32),
          v33[0],
          v20,
          0);
        v21 = v32;
      }
      v22 = v33[0];
LABEL_42:
      if ( v21 )
      {
        (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v21 + 28))(*(_DWORD *)(*(_DWORD *)v21 + 28), v21, 0);
        v22 = v33[0];
      }
      if ( v22 )
        (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v22 + 28))(*(_DWORD *)(*(_DWORD *)v22 + 28), v22, 0);
LABEL_46:
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 24))(
        *(_DWORD *)(**((_DWORD **)this + 4) + 24),
        *((_DWORD *)this + 4));
      v13 = 0;
      goto LABEL_47;
    }
    goto LABEL_22;
  }
LABEL_48:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v30);
  return v13;
}
