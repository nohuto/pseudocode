/*
 * XREFs of ?RemoveObject@CDefView@@UAGJPAU_ITEMID_CHILD@@PAI@Z @ 0x69A440C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::RemoveObject(CDefView *this, struct _ITEMID_CHILD *a2, unsigned int *a3)
{
  void *v3; // eax
  _DWORD **v4; // ecx
  int v5; // esi
  void *v7[5]; // [esp+10h] [ebp-14h] BYREF

  v3 = 0;
  v7[0] = 0;
  *a3 = -1;
  v7[4] = 0;
  v4 = (_DWORD **)*((_DWORD *)this + 194);
  if ( v4 )
  {
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
           **v4,
           v4,
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           v7);
    v3 = v7[0];
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v5 >= 0 )
    v5 = (*(int (__thiscall **)(_DWORD, void *, struct _ITEMID_CHILD *, unsigned int *))(*(_DWORD *)v3 + 32))(
           *(_DWORD *)(*(_DWORD *)v3 + 32),
           v3,
           a2,
           a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return v5;
}
