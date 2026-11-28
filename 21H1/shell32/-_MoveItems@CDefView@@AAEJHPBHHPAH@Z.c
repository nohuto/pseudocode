/*
 * XREFs of ?_MoveItems@CDefView@@AAEJHPBHHPAH@Z @ 0x69A4F017
 * Callers:
 *     ?_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z @ 0x69959CE7 (-_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z.c)
 *     ?MoveObjects@CDefView@@UAGJPBQBU_ITEMID_CHILD@@IH@Z @ 0x69A41D00 (-MoveObjects@CDefView@@UAGJPBQBU_ITEMID_CHILD@@IH@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AAEXXZ @ 0x69A5116A (-_SameViewMoveIcons@CDefView@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_MoveItems(CDefView *this, unsigned int a2, const int *a3, int a4, int *a5)
{
  int v6; // edi
  void *v8[5]; // [esp+1Ch] [ebp-14h] BYREF

  v8[0] = 0;
  v8[4] = 0;
  v6 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 197))(
         ***((_DWORD ***)this + 197),
         *((_DWORD *)this + 197),
         &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
         v8);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, const int *, int, int *))(*(_DWORD *)v8[0] + 48))(
           *(_DWORD *)(*(_DWORD *)v8[0] + 48),
           v8[0],
           a2,
           a3,
           a4,
           a5);
    if ( v6 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 211) + 44))(
        *(_DWORD *)(**((_DWORD **)this + 211) + 44),
        *((_DWORD *)this + 211),
        0);
      CDefView::_FireEvent(this, 210, 0);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v6;
}
