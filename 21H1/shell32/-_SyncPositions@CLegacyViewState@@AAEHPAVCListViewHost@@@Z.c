/*
 * XREFs of ?_SyncPositions@CLegacyViewState@@AAEHPAVCListViewHost@@@Z @ 0x69C5B935
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetRedraw@CListViewHost@@AAEXH@Z @ 0x6992E6B5 (-_SetRedraw@CListViewHost@@AAEXH@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_SetItemPosition@CListViewHost@@AAEXHHH@Z @ 0x6995C169 (-_SetItemPosition@CListViewHost@@AAEXHHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _IListView_GetWorkAreaCount@4 @ 0x69CBFD11 (_IListView_GetWorkAreaCount@4.c)
 */

int __thiscall CLegacyViewState::_SyncPositions(HDPA *this, struct CListViewHost *a2)
{
  int v3; // eax
  int v4; // eax
  __int64 v5; // rdi
  int v6; // eax
  int v7; // ebx
  int *Ptr; // eax
  __int128 v10; // [esp-8h] [ebp-4Ch]
  LPARAM v11; // [esp+0h] [ebp-44h]
  LPARAM v12; // [esp+0h] [ebp-44h]
  __int16 v13; // [esp+14h] [ebp-30h]
  __int16 *v14; // [esp+18h] [ebp-2Ch]
  int *v15; // [esp+1Ch] [ebp-28h]
  int v17; // [esp+24h] [ebp-20h]
  int i; // [esp+28h] [ebp-1Ch]
  unsigned int v19; // [esp+2Ch] [ebp-18h] BYREF
  void *v20[5]; // [esp+30h] [ebp-14h] BYREF

  v17 = 0;
  v3 = *((_DWORD *)a2 + 153);
  if ( (v3 & 1) == 0 || (v3 & 0x20) != 0 && IListView_GetWorkAreaCount(*((void **)a2 + 128)) > 1 )
  {
    v20[0] = 0;
    v20[4] = 0;
    if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))a2 + 132))(
           ***((_DWORD ***)a2 + 132),
           *((_DWORD *)a2 + 132),
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           v20) >= 0 )
    {
      v4 = *this ? *(_DWORD *)*this : 0;
      if ( v4 > 0 )
      {
        v17 = 1;
        CListViewHost::_SetRedraw(a2, 0);
        HIDWORD(v5) = SendMessageW((HWND)*((_DWORD *)a2 + 121), 0x1037u, 0LL, v11);
        SendMessageW(*((HWND *)a2 + 121), 0x1036u, v5 & 0xFEF7FFFF00000000uLL, v12);
        if ( *this )
          v6 = *(_DWORD *)*this;
        else
          v6 = 0;
        v7 = 0;
        for ( i = v6; v7 < i; ++v7 )
        {
          DWORD1(v10) = v7;
          Ptr = (int *)g_pfn_DPA_GetPtr(*this, *(INT_PTR *)((char *)&v10 + 4));
          v15 = Ptr;
          if ( Ptr )
          {
            v14 = (__int16 *)((char *)Ptr + *((unsigned __int16 *)Ptr + 4) + 8);
            v13 = *v14;
            *v14 = 0;
            if ( (*(int (__thiscall **)(_DWORD, void *, int *, _DWORD, unsigned int *))(*(_DWORD *)v20[0] + 28))(
                   *(_DWORD *)(*(_DWORD *)v20[0] + 28),
                   v20[0],
                   Ptr + 2,
                   0,
                   &v19) >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)a2 + 132) + 24))(
                *(_DWORD *)(**((_DWORD **)a2 + 132) + 24),
                *((_DWORD *)a2 + 132),
                (char *)a2 + 524);
              CListViewHost::_SetItemPosition(a2, v19, *v15, v15[1]);
            }
            *v14 = v13;
          }
        }
        if ( (v5 & 0x108000000000000LL) != 0 )
        {
          DWORD1(v10) = HIDWORD(v5);
          LODWORD(v10) = 0;
          SendMessageW(*((HWND *)a2 + 121), 0x1036u, v10, *((LPARAM *)&v10 + 1));
        }
        CListViewHost::_SetRedraw(a2, 1);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v20);
  }
  return v17;
}
