/*
 * XREFs of ?IOleObject_Close@CComControlBase@ATL@@QAEJK@Z @ 0x69C80438
 * Callers:
 *     ?Close@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJK@Z @ 0x69C7EAE0 (-Close@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall ATL::CComControlBase::IOleObject_Close(ATL::CComControlBase *this, unsigned int a2)
{
  int v3; // ecx
  int v4; // esi
  HWND *v5; // eax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  void *v11[5]; // [esp+10h] [ebp-14h] BYREF

  v11[0] = 0;
  v11[4] = 0;
  (*(void (__thiscall **)(ATL::CComControlBase *, GUID *, void **))(*(_DWORD *)this + 4))(
    this,
    &IID_IOleInPlaceObject,
    v11);
  if ( **((_DWORD **)this + 15) )
  {
    v3 = *((_DWORD *)this + 4);
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 28))(*(_DWORD *)(*(_DWORD *)v3 + 28), v3, 0);
  }
  if ( (*((_BYTE *)this + 68) & 4) == 0
    || (v4 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11[0] + 20))(
               *(_DWORD *)(*(_DWORD *)v11[0] + 20),
               v11[0]),
        v4 >= 0) )
  {
    v5 = (HWND *)*((_DWORD *)this + 15);
    if ( *v5 )
    {
      if ( IsWindow(*v5) )
        DestroyWindow(**((HWND **)this + 15));
      **((_DWORD **)this + 15) = 0;
    }
    if ( (!a2 || a2 == 2) && *((char *)this + 68) < 0 )
    {
      v6 = *((_DWORD *)this + 4);
      if ( v6 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 12))(
          *(_DWORD *)(*(_DWORD *)v6 + 12),
          *((_DWORD *)this + 4));
      v7 = *((_DWORD *)this + 3);
      if ( v7 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v7 + 28))(
          *(_DWORD *)(*(_DWORD *)v7 + 28),
          *((_DWORD *)this + 3));
    }
    v8 = *((_DWORD *)this + 1);
    if ( v8 )
    {
      *((_DWORD *)this + 1) = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    *((_DWORD *)this + 17) &= 0xFFFFFFDC;
    v9 = *((_DWORD *)this + 5);
    if ( v9 )
    {
      *((_DWORD *)this + 5) = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    v4 = 0;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
  return v4;
}
