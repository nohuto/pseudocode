/*
 * XREFs of ?SendOnDataChange@CComControlBase@ATL@@QAEJK@Z @ 0x69C81E6B
 * Callers:
 *     ?IOleObject_SetExtent@CComControlBase@ATL@@QAEJKPAUtagSIZE@@@Z @ 0x69C805EF (-IOleObject_SetExtent@CComControlBase@ATL@@QAEJKPAUtagSIZE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall ATL::CComControlBase::SendOnDataChange(ATL::CComControlBase *this, unsigned int a2)
{
  int v3; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, _DWORD, _DWORD); // ecx
  unsigned int v6[5]; // [esp+10h] [ebp-14h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 2) )
  {
    v6[0] = 0;
    v6[4] = 0;
    if ( (*(int (__thiscall **)(ATL::CComControlBase *, GUID *, unsigned int *))(*(_DWORD *)this + 4))(
           this,
           &IID_IDataObject,
           v6) >= 0 )
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD, _DWORD))(**((_DWORD **)this + 2) + 24);
      v3 = v4(v4, *((_DWORD *)this + 2), v6[0], 0, 0);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  }
  return v3;
}
