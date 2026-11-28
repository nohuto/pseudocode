/*
 * XREFs of ?MapRect@CDefView@@UAGJHPAUHWND__@@PAUtagRECT@@@Z @ 0x69A41C70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::MapRect(CDefView *this, unsigned int a2, HWND a3, struct tagRECT *a4)
{
  HWND v4; // edx
  void *v5; // eax
  _DWORD **v6; // ecx
  int v7; // eax
  int v8; // esi
  void *v10[5]; // [esp+14h] [ebp-14h] BYREF

  v4 = a3;
  a4->left = 0;
  a4->top = 0;
  a4->right = 0;
  a4->bottom = 0;
  v5 = 0;
  v10[0] = 0;
  v10[4] = 0;
  v6 = (_DWORD **)*((_DWORD *)this + 159);
  if ( v6 )
  {
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v6)(
           **v6,
           v6,
           &_GUID_dee61571_6f83_4a7b_b8c0_ca2ca6f76bf8,
           v10);
    v4 = a3;
    v8 = v7;
    v5 = v10[0];
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 >= 0 )
    v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, HWND, struct tagRECT *))(*(_DWORD *)v5 + 20))(
           *(_DWORD *)(*(_DWORD *)v5 + 20),
           v5,
           a2,
           v4,
           a4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  return v8;
}
