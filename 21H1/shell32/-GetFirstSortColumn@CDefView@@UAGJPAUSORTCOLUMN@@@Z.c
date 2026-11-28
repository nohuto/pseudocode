/*
 * XREFs of ?GetFirstSortColumn@CDefView@@UAGJPAUSORTCOLUMN@@@Z @ 0x69A3ECC0
 * Callers:
 *     ?_GetFirstSortColumnIndex@CDefView@@AAEJPAIPAH@Z @ 0x69A4C5AE (-_GetFirstSortColumnIndex@CDefView@@AAEJPAIPAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AAEHPAH@Z @ 0x69A4EC57 (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AAEHPAH@Z.c)
 */

int __stdcall CDefView::GetFirstSortColumn(CDefView *this, struct SORTCOLUMN *a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, GUID *, void **); // ecx
  int v3; // esi
  int v5; // [esp+14h] [ebp-1Ch] BYREF
  CDefView *v6; // [esp+18h] [ebp-18h]
  void *v7[5]; // [esp+1Ch] [ebp-14h] BYREF

  memset(a2, 0, sizeof(struct SORTCOLUMN));
  v6 = this;
  v7[0] = 0;
  v7[4] = 0;
  v2 = *(int (__thiscall **)(_DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 158) + 40);
  v3 = v2(v2, *((_DWORD *)this + 158), &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, v7);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, struct SORTCOLUMN *))(*(_DWORD *)v7[0] + 16))(
           *(_DWORD *)(*(_DWORD *)v7[0] + 16),
           v7[0],
           0,
           a2);
    if ( v3 >= 0 )
    {
      if ( CDefView::_IsGroupedAndSortedByItemDateSpecialCase((CDefView *)((char *)v6 - 212), &v5) )
        a2->direction = 2 * (v5 != 0) - 1;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return v3;
}
