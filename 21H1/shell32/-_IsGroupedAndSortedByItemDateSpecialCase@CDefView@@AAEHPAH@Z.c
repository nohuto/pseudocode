/*
 * XREFs of ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AAEHPAH@Z @ 0x69A4EC57
 * Callers:
 *     ?GetFirstSortColumn@CDefView@@UAGJPAUSORTCOLUMN@@@Z @ 0x69A3ECC0 (-GetFirstSortColumn@CDefView@@UAGJPAUSORTCOLUMN@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CanGroupView@CDefView@@UAGHXZ @ 0x69A3C9F0 (-CanGroupView@CDefView@@UAGHXZ.c)
 */

BOOL __thiscall CDefView::_IsGroupedAndSortedByItemDateSpecialCase(CDefView *this, int *a2)
{
  BOOL v3; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, void **); // ecx
  _BYTE v7[24]; // [esp+14h] [ebp-48h] BYREF
  unsigned int v8[5]; // [esp+2Ch] [ebp-30h] BYREF
  int v9; // [esp+40h] [ebp-1Ch] BYREF
  void *v10[6]; // [esp+44h] [ebp-18h] BYREF

  v3 = 0;
  v9 = 0;
  if ( !CDefView::CanGroupView((CDefView *)((char *)this + 212))
    && (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, int *))(**((_DWORD **)this + 211) + 12))(
         *(_DWORD *)(**((_DWORD **)this + 211) + 12),
         *((_DWORD *)this + 211),
         v8,
         &v9) >= 0
    && operator==(v8, &PKEY_ItemDate) )
  {
    v10[0] = 0;
    v10[5] = 0;
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 211) + 40);
    if ( v4(v4, *((_DWORD *)this + 211), &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, v10) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, _DWORD, _BYTE *))(*(_DWORD *)v10[0] + 16))(
           *(_DWORD *)(*(_DWORD *)v10[0] + 16),
           v10[0],
           0,
           v7) >= 0 )
    {
      v3 = operator==(v7, &PKEY_ItemDate) != 0;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  }
  if ( a2 )
    *a2 = v9;
  return v3;
}
