/*
 * XREFs of ?GetItemRect@CDefView@@UAGJHPAUtagRECT@@@Z @ 0x69A3F150
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::GetItemRect(CDefView *this, unsigned int a2, struct tagRECT *a3)
{
  void *v3; // eax
  _DWORD **v4; // ecx
  int v5; // esi
  void *v7[5]; // [esp+10h] [ebp-14h] BYREF

  a3->left = 0;
  a3->top = 0;
  a3->right = 0;
  a3->bottom = 0;
  v3 = 0;
  v7[0] = 0;
  v7[4] = 0;
  v4 = (_DWORD **)*((_DWORD *)this + 159);
  if ( v4 )
  {
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
           **v4,
           v4,
           &_GUID_dee61571_6f83_4a7b_b8c0_ca2ca6f76bf8,
           v7);
    v3 = v7[0];
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v5 >= 0 )
    v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct tagRECT *))(*(_DWORD *)v3 + 16))(
           *(_DWORD *)(*(_DWORD *)v3 + 16),
           v3,
           a2,
           a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return v5;
}
