/*
 * XREFs of ?CacheCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAUIStreamedFileDataRequestedCallback@@@Z @ 0x10309120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x10303B81 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x1030FF1D (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AAEJXZ @ 0x10310827 (-_EnsureCallbackHashTable@CAppInstanceView@@AAEJXZ.c)
 *     ?_SizeOfString@@YGIPBG@Z @ 0x10311E1C (-_SizeOfString@@YGIPBG@Z.c)
 */

HRESULT __stdcall CAppInstanceView::CacheCallbackForItem(
        IShellFolder **this,
        const ITEMIDLIST *a2,
        struct IStreamedFileDataRequestedCallback *a3)
{
  HRESULT updated; // edi
  unsigned int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-28h]
  unsigned __int16 **v8; // [esp+4h] [ebp-24h]
  unsigned __int8 v9[4]; // [esp+10h] [ebp-18h] BYREF
  unsigned __int8 v10[4]; // [esp+14h] [ebp-14h] BYREF
  LPVOID pv; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  updated = CAppInstanceView::_EnsureCallbackHashTable((CAppInstanceView *)(this - 16));
  if ( updated >= 0 )
  {
    pv = 0;
    v12 = 0;
    CoTaskMemFree(0);
    updated = DisplayNameOfAsString(a2, this[20], (struct IShellFolder *)0x8001, (LPWSTR *)&pv, v6, v8);
    if ( updated >= 0 )
    {
      *(_DWORD *)v10 = 0;
      LOBYTE(v12) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
      *(_DWORD *)v9 = a3;
      v4 = _SizeOfString(v7);
      updated = CByteHashTable::_AddUpdateItem(
                  (CByteHashTable *)(this + 36),
                  0,
                  (const unsigned __int8 *)pv,
                  v4,
                  v9,
                  (unsigned int)v10,
                  v10,
                  4u);
      if ( updated >= 0 )
        (*(void (__thiscall **)(_DWORD, struct IStreamedFileDataRequestedCallback *))(*(_DWORD *)a3 + 4))(
          *(_DWORD *)(*(_DWORD *)a3 + 4),
          a3);
      LOBYTE(v12) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
    }
    v12 = -1;
    CoTaskMemFree(pv);
  }
  return updated;
}
