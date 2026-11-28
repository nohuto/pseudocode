/*
 * XREFs of ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QBE?AW4AsyncStatus@Foundation@Windows@3@XZ @ 0x69984D61
 * Callers:
 *     ?ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69984B58 (-ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     ??$wait_get@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YG_NABU?$IAsyncOperation@_N@Foundation@Windows@1@@Z @ 0x6998A2B9 (--$wait_get@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YG_NABU-$IAsyncOperatio.c)
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

unsigned int __thiscall winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFolder>>::Status(
        _DWORD *this)
{
  _DWORD *v1; // ecx
  int v2; // eax
  _DWORD *v3; // eax
  int v4; // eax
  int v6; // [esp+14h] [ebp-1Ch] BYREF
  int v7; // [esp+18h] [ebp-18h] BYREF
  unsigned int v8[5]; // [esp+1Ch] [ebp-14h] BYREF

  v1 = (_DWORD *)*this;
  if ( v1 )
  {
    v3 = (_DWORD *)*v1;
    v7 = 0;
    ((void (__thiscall *)(_DWORD, _DWORD *, int *, int *))*v3)(
      *v3,
      v1,
      winrt::impl::guid_storage<winrt::Windows::Foundation::IAsyncInfo>::value,
      &v7);
    v2 = v7;
  }
  else
  {
    v2 = 0;
  }
  v6 = v2;
  v8[4] = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 28))(
         *(_DWORD *)(*(_DWORD *)v2 + 28),
         v2,
         v8);
  winrt::check_hresult(v4);
  winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v6);
  return v8[0];
}
