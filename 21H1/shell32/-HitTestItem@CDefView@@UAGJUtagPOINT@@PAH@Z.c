/*
 * XREFs of ?HitTestItem@CDefView@@UAGJUtagPOINT@@PAH@Z @ 0x69A409E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::HitTestItem(CDefView *this, struct tagPOINT a2, int *a3)
{
  _DWORD **v3; // ecx
  int v4; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  *a3 = -1;
  v3 = (_DWORD **)*((_DWORD *)this + 159);
  if ( !v3 )
    return -2147467259;
  v6[0] = 0;
  v6[4] = 0;
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
         **v3,
         v3,
         &_GUID_dee61571_6f83_4a7b_b8c0_ca2ca6f76bf8,
         v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, LONG, LONG, int *))(*(_DWORD *)v6[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 12),
           v6[0],
           a2.x,
           a2.y,
           a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return v4;
}
