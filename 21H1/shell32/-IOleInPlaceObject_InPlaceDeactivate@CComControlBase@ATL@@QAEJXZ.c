/*
 * XREFs of ?IOleInPlaceObject_InPlaceDeactivate@CComControlBase@ATL@@QAEJXZ @ 0x69C801E0
 * Callers:
 *     ?InPlaceDeactivate@CShellFolderViewOC@@UAGJXZ @ 0x69C80A00 (-InPlaceDeactivate@CShellFolderViewOC@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall ATL::CComControlBase::IOleInPlaceObject_InPlaceDeactivate(HWND **this)
{
  HWND *v2; // eax
  HWND *v3; // ecx
  void *v5[5]; // [esp+10h] [ebp-14h] BYREF

  v5[0] = 0;
  v5[4] = 0;
  ((void (__thiscall *)(HWND **, GUID *, void **))(*this)[1])(this, &IID_IOleInPlaceObject, v5);
  if ( ((_BYTE)this[17] & 4) != 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5[0] + 24))(*(_DWORD *)(*(_DWORD *)v5[0] + 24), v5[0]);
    v2 = this[15];
    this[17] = (HWND *)((unsigned int)this[17] & 0xFFFFFFFB);
    if ( *v2 )
    {
      if ( IsWindow(*v2) )
        DestroyWindow(*this[15]);
      *this[15] = 0;
    }
    v3 = this[1];
    if ( v3 )
      (*((void (__thiscall **)(_DWORD, HWND *))*v3 + 11))(*((_DWORD *)*v3 + 11), this[1]);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  return 0;
}
