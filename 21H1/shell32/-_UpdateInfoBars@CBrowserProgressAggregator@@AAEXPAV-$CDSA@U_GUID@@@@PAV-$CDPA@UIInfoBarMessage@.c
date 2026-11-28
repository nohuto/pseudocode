/*
 * XREFs of ?_UpdateInfoBars@CBrowserProgressAggregator@@AAEXPAV?$CDSA@U_GUID@@@@PAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x69902108
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CGJPAUHWND__@@IIJ@Z @ 0x69901F60 (-s_WndProc@CBrowserProgressAggregator@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CBrowserProgressAggregator::_UpdateInfoBars(IUnknown **this, HDSA *a2, HDPA *a3)
{
  HRESULT result; // eax
  HDSA v4; // eax
  int v5; // esi
  int v6; // edi
  HDPA *v7; // edx
  _DWORD *v8; // eax
  int v9; // ecx
  bool i; // sf
  PVOID v11; // ebx
  int v12; // edi
  _DWORD *v13; // [esp+8h] [ebp-20h]
  struct _DSA *v14; // [esp+Ch] [ebp-1Ch]
  int v15; // [esp+Ch] [ebp-1Ch]
  void *ppvOut; // [esp+10h] [ebp-18h] BYREF
  _BYTE pitem[16]; // [esp+14h] [ebp-14h] BYREF

  result = IUnknown_QueryService(this[20], &IID_IInfoBarHost, &_GUID_e38fe0f3_3db0_47ee_a314_25cf7f4bf521, &ppvOut);
  if ( result >= 0 )
  {
    v4 = *a2;
    v5 = 0;
    if ( *a2 )
      v4 = *(HDSA *)v4;
    v14 = v4;
    v6 = 0;
    do
    {
      if ( v6 >= (int)v4 )
        break;
      v5 = -2147467259;
      if ( DSA_GetItem(*a2, 0, pitem) )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, _BYTE *))(*(_DWORD *)ppvOut + 16))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 16),
               ppvOut,
               pitem);
        if ( v5 >= 0 )
          v5 = DSA_DeleteItem(*a2, 0) ? 0 : -2147467259;
      }
      v4 = v14;
      ++v6;
    }
    while ( v5 >= 0 );
    v7 = a3;
    v8 = *a3;
    if ( *a3 )
      v8 = (_DWORD *)*v8;
    v9 = 0;
    v13 = v8;
    for ( i = v5 < 0; ; i = v12 < 0 )
    {
      v15 = v9;
      if ( i || v9 >= (int)v8 )
        break;
      v11 = g_pfn_DPA_DeletePtr(*v7, 0);
      v12 = (*(int (__thiscall **)(_DWORD, void *, PVOID))(*(_DWORD *)ppvOut + 12))(
              *(_DWORD *)(*(_DWORD *)ppvOut + 12),
              ppvOut,
              v11);
      (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      v8 = v13;
      v9 = v15 + 1;
      v7 = a3;
    }
    return (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return result;
}
