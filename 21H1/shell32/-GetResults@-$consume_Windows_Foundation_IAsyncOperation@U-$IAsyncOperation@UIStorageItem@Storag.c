/*
 * XREFs of ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@UIStorageItem@Storage@34@@impl@winrt@@QBE?AUIStorageItem@Storage@Windows@3@XZ @ 0x6998A5F3
 * Callers:
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 *     ?put_abi@winrt@@YGPAPAXAAUIUnknown@Foundation@Windows@1@@Z @ 0x699850B2 (-put_abi@winrt@@YGPAPAXAAUIUnknown@Foundation@Windows@1@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

winrt::Windows::Foundation::IInspectable *__thiscall winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::IStorageItem>,winrt::Windows::Storage::IStorageItem>::GetResults(
        int *this,
        winrt::Windows::Foundation::IInspectable *a2)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, void **); // edi
  void **v4; // eax
  int v5; // eax

  *(_DWORD *)a2 = 0;
  v2 = *this;
  v3 = *(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)*this + 32);
  v4 = winrt::put_abi(a2);
  v5 = v3(v3, v2, v4);
  winrt::check_hresult(v5);
  return a2;
}
