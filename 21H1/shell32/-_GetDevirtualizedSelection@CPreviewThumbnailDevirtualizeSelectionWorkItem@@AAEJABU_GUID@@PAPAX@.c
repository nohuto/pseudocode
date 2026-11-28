/*
 * XREFs of ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69BE99FF
 * Callers:
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ @ 0x69BE9560 (-Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CacheItemOnShellItem@@YGJPAUIUnknown@@PAUIItem@@@Z @ 0x69B0A700 (-CacheItemOnShellItem@@YGJPAUIUnknown@@PAUIItem@@@Z.c)
 *     ?_ClearCachedItemsOnShellItems@@YGXPAUIUnknown@@@Z @ 0x69BE9961 (-_ClearCachedItemsOnShellItems@@YGXPAUIUnknown@@@Z.c)
 */

HRESULT __thiscall CPreviewThumbnailDevirtualizeSelectionWorkItem::_GetDevirtualizedSelection(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT Instance; // edi
  unsigned int v5; // edx
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int, unsigned int *); // ecx
  unsigned int v8; // [esp+14h] [ebp-24h]
  void *v9; // [esp+18h] [ebp-20h] BYREF
  IUnknown *v10; // [esp+1Ch] [ebp-1Ch] BYREF
  unsigned int v11; // [esp+20h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+24h] [ebp-14h] BYREF
  int v13; // [esp+34h] [ebp-4h]

  *a3 = 0;
  if ( !*((_DWORD *)this + 13) || !*((_DWORD *)this + 21) )
    return -2147467259;
  ppv[0] = 0;
  v13 = 0;
  Instance = SHCoCreateInstance(
               0,
               &CLSID_ShellItemArrayAsCollection,
               0,
               &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               ppv);
  if ( Instance >= 0 )
  {
    v5 = 0;
    v8 = 0;
    do
    {
      if ( v5 >= *((_DWORD *)this + 13) )
        break;
      v11 = 0;
      LOBYTE(v13) = 1;
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int *))(**((_DWORD **)this + 21) + 32);
      Instance = v6(v6, *((_DWORD *)this + 21), v5, &v11);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)ppv[0] + 20))(
                     *(_DWORD *)(*(_DWORD *)ppv[0] + 20),
                     ppv[0],
                     v11);
        if ( Instance >= 0 )
        {
          v9 = 0;
          LOBYTE(v13) = 2;
          if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 21))(
                 ***((_DWORD ***)this + 21),
                 *((_DWORD *)this + 21),
                 &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                 &v9) >= 0 )
          {
            v10 = 0;
            LOBYTE(v13) = 3;
            if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, IUnknown **))(*(_DWORD *)v9 + 16))(
                   *(_DWORD *)(*(_DWORD *)v9 + 16),
                   v9,
                   v8,
                   &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                   &v10) >= 0 )
              CacheItemOnShellItem((int (__thiscall ***)(_DWORD, _DWORD, GUID *, IShellItem **))v11, v10);
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
        }
      }
      LOBYTE(v13) = 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
      v5 = ++v8;
    }
    while ( Instance >= 0 );
    if ( Instance < 0
      || (Instance = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv[0])(
                       **(_DWORD **)ppv[0],
                       ppv[0],
                       &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                       a3),
          Instance < 0) )
    {
      _ClearCachedItemsOnShellItems((_DWORD **)ppv[0]);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
