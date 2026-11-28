/*
 * XREFs of ?UpdateObject@CDefView@@UAGJPAU_ITEMID_CHILD@@0PAI@Z @ 0x69A474E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::UpdateObject(
        CDefView *this,
        struct _ITEMID_CHILD *a2,
        struct _ITEMID_CHILD *a3,
        unsigned int *a4)
{
  struct _ITEMID_CHILD *v4; // edx
  void *v5; // eax
  _DWORD **v6; // ecx
  int v7; // eax
  int v8; // edi
  void *v10[5]; // [esp+18h] [ebp-14h] BYREF

  v4 = a2;
  v5 = 0;
  *a4 = -1;
  v10[0] = 0;
  v10[4] = 0;
  v6 = (_DWORD **)*((_DWORD *)this + 194);
  if ( v6 )
  {
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v6)(
           **v6,
           v6,
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           v10);
    v4 = a2;
    v8 = v7;
    v5 = v10[0];
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, struct _ITEMID_CHILD *, struct _ITEMID_CHILD *, unsigned int *))(*(_DWORD *)v5 + 36))(
      *(_DWORD *)(*(_DWORD *)v5 + 36),
      v5,
      v4,
      a3,
      a4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  return v8;
}
