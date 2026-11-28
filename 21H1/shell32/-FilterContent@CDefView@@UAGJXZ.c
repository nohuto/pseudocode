/*
 * XREFs of ?FilterContent@CDefView@@UAGJXZ @ 0x69A3E3B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::FilterContent(CDefView *this)
{
  _DWORD **v1; // ecx
  void *v3[5]; // [esp+10h] [ebp-14h] BYREF

  v1 = (_DWORD **)*((_DWORD *)this + 192);
  if ( v1 )
  {
    v3[0] = 0;
    v3[4] = 0;
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v1)(
           **v1,
           v1,
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           v3) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3[0] + 16))(*(_DWORD *)(*(_DWORD *)v3[0] + 16), v3[0]);
    CDefView::_CreateNewCollection((int)this - 20, 0, 0, 6);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v3);
  }
  return 0;
}
