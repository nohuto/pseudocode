/*
 * XREFs of ?SetSortColumns@CDefView@@UAGJPBUSORTCOLUMN@@H@Z @ 0x69A45850
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::SetSortColumns(CDefView *this, const struct SORTCOLUMN *a2, int a3)
{
  int SortColumnArray; // esi
  unsigned int v5[5]; // [esp+10h] [ebp-14h] BYREF

  v5[0] = 0;
  v5[4] = 0;
  SortColumnArray = CreateSortColumnArray(0, a2, a3, &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, v5);
  if ( SortColumnArray >= 0 )
    SortColumnArray = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 210) + 44))(
                        *(_DWORD *)(**((_DWORD **)this + 210) + 44),
                        *((_DWORD *)this + 210),
                        v5[0]);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  return SortColumnArray;
}
