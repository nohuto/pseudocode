/*
 * XREFs of ?GetSortColumnCount@CDefView@@UAGJPAH@Z @ 0x69A3FE00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::GetSortColumnCount(CDefView *this, int *a2)
{
  int v2; // esi
  void *v4[5]; // [esp+10h] [ebp-14h] BYREF

  v2 = -2147467261;
  if ( a2 )
  {
    *a2 = 0;
    v4[0] = 0;
    v4[4] = 0;
    v2 = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 210) + 40))(
           *(_DWORD *)(**((_DWORD **)this + 210) + 40),
           *((_DWORD *)this + 210),
           &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           v4);
    if ( v2 >= 0 )
      v2 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v4[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v4[0] + 12),
             v4[0],
             a2);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
  }
  return v2;
}
