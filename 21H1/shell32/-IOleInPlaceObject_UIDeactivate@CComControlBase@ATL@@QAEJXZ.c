/*
 * XREFs of ?IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QAEJXZ @ 0x69C80348
 * Callers:
 *     ?OnDocWindowActivate@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJH@Z @ 0x69C810E0 (-OnDocWindowActivate@-$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJH@Z.c)
 *     ?UIDeactivate@CShellFolderViewOC@@UAGJXZ @ 0x69C82290 (-UIDeactivate@CShellFolderViewOC@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall ATL::CComControlBase::IOleInPlaceObject_UIDeactivate(ATL::CComControlBase *this)
{
  int v2; // eax
  int v3; // ecx
  void (__thiscall *v4)(_DWORD, _DWORD, void **, void **, _BYTE *, _BYTE *, _DWORD *); // ecx
  _DWORD v6[3]; // [esp+10h] [ebp-50h] BYREF
  HACCEL hAccel; // [esp+1Ch] [ebp-44h]
  int v8; // [esp+20h] [ebp-40h]
  unsigned int v9; // [esp+24h] [ebp-3Ch] BYREF
  _BYTE v10[16]; // [esp+28h] [ebp-38h] BYREF
  _BYTE v11[16]; // [esp+38h] [ebp-28h] BYREF
  void *v12; // [esp+48h] [ebp-18h] BYREF
  void *v13[5]; // [esp+4Ch] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 17);
  if ( (v2 & 8) != 0 )
  {
    *((_DWORD *)this + 17) = v2 & 0xFFFFFFF7;
    v12 = 0;
    v13[4] = (void *)1;
    v13[0] = 0;
    v3 = *((_DWORD *)this + 1);
    v6[1] = 0;
    v6[2] = 0;
    hAccel = 0;
    v8 = 0;
    v6[0] = 20;
    if ( !(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 12))(
            *(_DWORD *)(*(_DWORD *)v3 + 12),
            v3,
            &v9) )
    {
      v4 = *(void (__thiscall **)(_DWORD, _DWORD, void **, void **, _BYTE *, _BYTE *, _DWORD *))(**((_DWORD **)this + 1)
                                                                                               + 32);
      v4(v4, *((_DWORD *)this + 1), &v12, v13, v10, v11, v6);
      if ( hAccel )
        DestroyAcceleratorTable(hAccel);
      if ( v13[0] )
        (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v13[0] + 32))(
          *(_DWORD *)(*(_DWORD *)v13[0] + 32),
          v13[0],
          0,
          0);
      if ( v12 )
        (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v12 + 32))(
          *(_DWORD *)(*(_DWORD *)v12 + 32),
          v12,
          0,
          0);
    }
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 1) + 40))(
      *(_DWORD *)(**((_DWORD **)this + 1) + 40),
      *((_DWORD *)this + 1),
      0);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v13);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  }
  return 0;
}
