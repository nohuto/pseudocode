/*
 * XREFs of ?_ClearCachedItemsOnShellItems@@YGXPAUIUnknown@@@Z @ 0x69BE9961
 * Callers:
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ @ 0x69BE9560 (-Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69BE99FF (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAEJABU_GUID@@PAPAX@.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CacheItemOnShellItem@@YGJPAUIUnknown@@PAUIItem@@@Z @ 0x69B0A700 (-CacheItemOnShellItem@@YGJPAUIUnknown@@PAUIItem@@@Z.c)
 */

void __thiscall _ClearCachedItemsOnShellItems(_DWORD **this)
{
  unsigned int i; // edi
  unsigned int v2; // [esp+10h] [ebp-1Ch] BYREF
  int (__thiscall ***v3)(_DWORD, _DWORD, GUID *, IShellItem **); // [esp+14h] [ebp-18h] BYREF
  void *v4[4]; // [esp+18h] [ebp-14h] BYREF
  int v5; // [esp+28h] [ebp-4h]

  v4[0] = 0;
  v5 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         v4) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4[0] + 28))(
         *(_DWORD *)(*(_DWORD *)v4[0] + 28),
         v4[0],
         &v2) >= 0 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v3 = 0;
      LOBYTE(v5) = 1;
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)v4[0] + 32))(
             *(_DWORD *)(*(_DWORD *)v4[0] + 32),
             v4[0],
             i,
             &v3) >= 0 )
        CacheItemOnShellItem(v3, 0);
      LOBYTE(v5) = 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v3);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
}
