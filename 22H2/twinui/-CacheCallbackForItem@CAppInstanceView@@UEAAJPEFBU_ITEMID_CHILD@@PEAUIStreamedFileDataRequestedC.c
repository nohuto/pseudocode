/*
 * XREFs of ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802FA940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1802F40E4 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180303948 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x18030452C (-_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::CacheCallbackForItem(
        struct IShellFolder **this,
        const ITEMIDLIST *a2,
        struct IStreamedFileDataRequestedCallback *a3)
{
  int updated; // ebx
  __int64 v7; // rax
  unsigned int v9; // [rsp+28h] [rbp-40h]
  unsigned __int8 v10[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v11 = -2LL;
  updated = CAppInstanceView::_EnsureCallbackHashTable((CAppInstanceView *)(this - 16));
  if ( updated >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    updated = DisplayNameOfAsString(this[19], a2, 0x8001u, (LPWSTR *)&pv);
    if ( updated >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      *(_QWORD *)v10 = a3;
      v7 = -1LL;
      do
        ++v7;
      while ( *((_WORD *)pv + v7) );
      updated = CByteHashTable::_AddUpdateItem(
                  (CByteHashTable *)(this + 35),
                  0,
                  (const unsigned __int8 *)pv,
                  2 * (int)v7 + 2,
                  v10,
                  v9,
                  (unsigned __int8 *)&v13,
                  8u);
      if ( updated >= 0 )
        (*(void (__fastcall **)(struct IStreamedFileDataRequestedCallback *))(*(_QWORD *)a3 + 8LL))(a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)updated;
}
