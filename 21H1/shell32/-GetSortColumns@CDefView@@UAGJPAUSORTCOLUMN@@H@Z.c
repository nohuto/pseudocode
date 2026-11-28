/*
 * XREFs of ?GetSortColumns@CDefView@@UAGJPAUSORTCOLUMN@@H@Z @ 0x69A3FE80
 * Callers:
 *     ?_PerformDrop@CDVDropTarget@@AAEXPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@KU_POINTL@@PBU_ITEMID_CHILD@@PAK@Z @ 0x69A5096B (-_PerformDrop@CDVDropTarget@@AAEXPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@KU_POINTL@@PBU_ITEMI.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::GetSortColumns(CDefView *this, struct SORTCOLUMN *a2, unsigned int a3)
{
  struct SORTCOLUMN *v3; // ebx
  int v4; // esi
  unsigned int v5; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, GUID *, void **); // ecx
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v10; // [esp+10h] [ebp-18h] BYREF
  void *v11[5]; // [esp+14h] [ebp-14h] BYREF

  v3 = a2;
  v4 = -2147467261;
  if ( a2 )
  {
    v5 = 0;
    v11[0] = 0;
    v11[4] = 0;
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 210) + 40);
    v4 = v6(v6, *((_DWORD *)this + 210), &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, v11);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v11[0] + 12),
             v11[0],
             &v10);
      if ( v4 >= 0 )
      {
        v7 = a3;
        v4 = -2147024809;
        if ( a3 <= v10 )
        {
          v4 = 0;
          if ( v10 )
          {
            do
            {
              if ( v5 >= v7 )
                break;
              if ( v4 < 0 )
                break;
              v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct SORTCOLUMN *))(*(_DWORD *)v11[0] + 16))(
                     *(_DWORD *)(*(_DWORD *)v11[0] + 16),
                     v11[0],
                     v5++,
                     v3++);
              v4 = v8;
              v7 = a3;
            }
            while ( v5 < v10 );
          }
        }
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
  }
  return v4;
}
