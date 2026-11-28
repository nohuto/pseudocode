/*
 * XREFs of ?OnInvokeVerb@CDefView@@UAGJABUtagLCITEM@@PBG@Z @ 0x69A43600
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x69927689 (-_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHInvokeCommandOnBackgroundThread@28 @ 0x69CB77F5 (_SHInvokeCommandOnBackgroundThread@28.c)
 */

int __stdcall CDefView::OnInvokeVerb(CDefView *this, const struct tagLCITEM *a2, const unsigned __int16 *a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, const struct tagLCITEM *, _BYTE *); // ecx
  int Items; // esi
  _BYTE v6[4]; // [esp+18h] [ebp-1Ch] BYREF
  IShellItem *v7; // [esp+1Ch] [ebp-18h] BYREF
  void *v8[4]; // [esp+20h] [ebp-14h] BYREF
  int v9; // [esp+30h] [ebp-4h]

  v3 = *(int (__thiscall **)(_DWORD, _DWORD, const struct tagLCITEM *, _BYTE *))(**((_DWORD **)this + 151) + 88);
  Items = v3(v3, *((_DWORD *)this + 151), a2, v6);
  if ( Items >= 0 )
  {
    if ( (v6[0] & 1) != 0 )
    {
      v8[0] = 0;
      v9 = 0;
      Items = CDefView::_GetItems(
                (CDefView *)((char *)this - 176),
                0x80000001,
                0,
                &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                v8);
      if ( Items >= 0 )
        Items = SHInvokeCommandOnBackgroundThread(0, (char *)this - 176, v8[0], 0, 0, a3, 0);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
    }
    else
    {
      v7 = 0;
      v9 = 1;
      Items = (*(int (__thiscall **)(_DWORD, _DWORD, int *, GUID *, IShellItem **))(**(_DWORD **)a2 + 36))(
                *(_DWORD *)(**(_DWORD **)a2 + 36),
                *(_DWORD *)a2,
                dword_6987BA08,
                &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v7);
      if ( Items >= 0 )
      {
        v8[0] = 0;
        LOBYTE(v9) = 2;
        Items = STORAGE_SHCreateShellItemArrayFromShellItem(v7, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v8);
        if ( Items >= 0 )
          Items = SHInvokeCommandOnBackgroundThread(0, (char *)this - 176, v8[0], 0, 0, a3, 0);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
    }
  }
  return Items;
}
