/*
 * XREFs of ?SetViewProperty@CDefView@@UAGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69A45AF0
 * Callers:
 *     ?_SetTileViewProperties@CDefView@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PBG@Z @ 0x69A5189F (-_SetTileViewProperties@CDefView@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::SetViewProperty(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4)
{
  const struct tagPROPVARIANT *v4; // edx
  void *v5; // eax
  _DWORD **v6; // ecx
  int v7; // eax
  int v8; // esi
  void *v10[5]; // [esp+14h] [ebp-14h] BYREF

  v4 = a4;
  v5 = 0;
  v10[0] = 0;
  v10[4] = 0;
  v6 = (_DWORD **)*((_DWORD *)this + 196);
  if ( v6 )
  {
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v6)(
           **v6,
           v6,
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           v10);
    v4 = a4;
    v8 = v7;
    v5 = v10[0];
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 )
    v8 = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(*(_DWORD *)v5 + 40))(
           *(_DWORD *)(*(_DWORD *)v5 + 40),
           v5,
           a2,
           a3,
           v4);
  if ( v8 == -2147467262 )
    v8 = -2147467263;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  return v8;
}
