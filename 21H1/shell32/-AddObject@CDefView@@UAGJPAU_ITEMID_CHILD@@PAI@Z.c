/*
 * XREFs of ?AddObject@CDefView@@UAGJPAU_ITEMID_CHILD@@PAI@Z @ 0x69A3C0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::AddObject(CDefView *this, struct _ITEMID_CHILD *a2, unsigned int *a3)
{
  void *v3; // eax
  struct _ITEMID_CHILD *v4; // edx
  _DWORD **v5; // ecx
  int v6; // eax
  int v7; // edi
  void *v9[5]; // [esp+14h] [ebp-14h] BYREF

  v3 = 0;
  v4 = a2;
  *a3 = -1;
  v9[0] = 0;
  v9[4] = 0;
  v5 = (_DWORD **)*((_DWORD *)this + 194);
  if ( v5 )
  {
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v5)(
           **v5,
           v5,
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           v9);
    v4 = a2;
    v7 = v6;
    v3 = v9[0];
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, struct _ITEMID_CHILD *, int, unsigned int *))(*(_DWORD *)v3 + 28))(
      *(_DWORD *)(*(_DWORD *)v3 + 28),
      v3,
      v4,
      1,
      a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return v7;
}
