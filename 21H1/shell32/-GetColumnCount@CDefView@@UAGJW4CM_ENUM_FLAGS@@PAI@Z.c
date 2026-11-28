/*
 * XREFs of ?GetColumnCount@CDefView@@UAGJW4CM_ENUM_FLAGS@@PAI@Z @ 0x69A3E930
 * Callers:
 *     ?_GetPropertyKeysForTextFilter@CDefView@@AAEJPAPAU_tagpropertykey@@PAI@Z @ 0x69A4CF58 (-_GetPropertyKeysForTextFilter@CDefView@@AAEJPAPAU_tagpropertykey@@PAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::GetColumnCount(CDefView *this, enum CM_ENUM_FLAGS a2, unsigned int *a3)
{
  int v3; // esi
  void *v5[5]; // [esp+10h] [ebp-14h] BYREF

  v5[0] = 0;
  *a3 = 0;
  v5[4] = 0;
  v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 209))(
         ***((_DWORD ***)this + 209),
         *((_DWORD *)this + 209),
         &_GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, void *, enum CM_ENUM_FLAGS, unsigned int *))(*(_DWORD *)v5[0] + 20))(
           *(_DWORD *)(*(_DWORD *)v5[0] + 20),
           v5[0],
           a2,
           a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  return v3;
}
