/*
 * XREFs of ?GetFolderFromPathAsync@?$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@Storage@Windows@winrt@@@impl@winrt@@QBE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@3@ABUhstring@param@3@@Z @ 0x69984AFE
 * Callers:
 *     ??$?RABUIHostShellExecuteStatics@System@Internal@Windows@winrt@@@_lambda_f76d887374788dd2d0e54c3e24f3d261_@@QBE?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@ABUIHostShellExecuteStatics@System@Internal@34@@Z @ 0x699836A9 (--$-RABUIHostShellExecuteStatics@System@Internal@Windows@winrt@@@_lambda_f76d887374788dd2d0e54c3.c)
 *     ??$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QAE?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@Z @ 0x699838D9 (--$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@-$factory_cache_entry@UHostShellExecute@S.c)
 *     ??$?RABUIStorageFolderStatics@Storage@Windows@winrt@@@_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@QBE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@ABUIStorageFolderStatics@Storage@34@@Z @ 0x69989AEF (--$-RABUIStorageFolderStatics@Storage@Windows@winrt@@@_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@.c)
 *     ??$call@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QAE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@Z @ 0x69989CA3 (--$call@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@-$factory_cache_entry@UStorageFolder@Stor.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

_DWORD *__thiscall winrt::impl::consume_Windows_Storage_IStorageFolderStatics<winrt::Windows::Storage::IStorageFolderStatics>::GetFolderFromPathAsync(
        int *this,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // ecx
  int v4; // eax
  _DWORD *result; // eax
  _DWORD *v6; // [esp+10h] [ebp-8h] BYREF

  v6 = a2;
  v3 = *this;
  v6 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD **))(*(_DWORD *)v3 + 24))(
         *(_DWORD *)(*(_DWORD *)v3 + 24),
         v3,
         *a3,
         &v6);
  winrt::check_hresult(v4);
  result = a2;
  *a2 = v6;
  return result;
}
