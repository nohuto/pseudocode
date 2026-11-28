/*
 * XREFs of ?GetColumns@CDefView@@UAGJW4CM_ENUM_FLAGS@@PAU_tagpropertykey@@I@Z @ 0x69A3EA10
 * Callers:
 *     ?_GetPropertyKeysForTextFilter@CDefView@@AAEJPAPAU_tagpropertykey@@PAI@Z @ 0x69A4CF58 (-_GetPropertyKeysForTextFilter@CDefView@@AAEJPAPAU_tagpropertykey@@PAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::GetColumns(CDefView *this, enum CM_ENUM_FLAGS a2, struct _tagpropertykey *a3, unsigned int a4)
{
  int v4; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  v6[4] = 0;
  v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 209))(
         ***((_DWORD ***)this + 209),
         *((_DWORD *)this + 209),
         &_GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, enum CM_ENUM_FLAGS, struct _tagpropertykey *, unsigned int))(*(_DWORD *)v6[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 24),
           v6[0],
           a2,
           a3,
           a4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return v4;
}
