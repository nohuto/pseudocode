/*
 * XREFs of ?ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69984B58
 * Callers:
 *     ?ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954821 (-ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WINRT_WindowsDeleteString@4 @ 0x6997D1EA (_WINRT_WindowsDeleteString@4.c)
 *     _WINRT_WindowsDuplicateString@8 @ 0x6997D346 (_WINRT_WindowsDuplicateString@8.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 *     ??$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QAE?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@Z @ 0x699838D9 (--$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@-$factory_cache_entry@UHostShellExecute@S.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x69983AFF (--$wait_for_completed@U-$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@.c)
 *     ?ArgumentDisambiguationOccured@?$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@System@Internal@Windows@winrt@@@impl@winrt@@QBE_NXZ @ 0x69984079 (-ArgumentDisambiguationOccured@-$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostS.c)
 *     ?Class@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QBE?AUhstring@3@XZ @ 0x699840BC (-Class@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@Syst.c)
 *     ?DisambiguatedRequest@?$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@System@Internal@Windows@winrt@@@impl@winrt@@QBE?AUHostShellExecuteRequest@System@Internal@Windows@3@XZ @ 0x69984169 (-DisambiguatedRequest@-$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecu.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@UHostShellExecuteResult@System@Internal@34@@impl@winrt@@QBE?AUHostShellExecuteResult@System@Internal@Windows@3@XZ @ 0x6998450E (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UHostShellExecuteRes.c)
 *     ?Mask@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QBEIXZ @ 0x6998464E (-Mask@-$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@Syste.c)
 *     ?PopulateHostShellExecuteRequest@@YG?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@ABU_SHELLEXECUTEINFOW@@@Z @ 0x699846E7 (-PopulateHostShellExecuteRequest@@YG-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AB.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69984CF1 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QBE?AW4AsyncStatus@Foundation@Windows@3@XZ @ 0x69984D61 (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UStorageFolder@Storage@Window.c)
 *     ?close_reset@?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHSTRING__@@@Z @ 0x69A39792 (-close_reset@-$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1-WindowsDeleteString@@YGJ0@ZU-$integra.c)
 */

int __fastcall ResolveHostShellExecute(int a1, _BYTE *a2, HSTRING *a3)
{
  void *v4; // ecx
  int v5; // eax
  char v6; // al
  int *v7; // eax
  unsigned int *v8; // eax
  HRESULT v9; // eax
  HSTRING v11; // [esp-8h] [ebp-4Ch]
  _DWORD v12[4]; // [esp+0h] [ebp-44h] BYREF
  HSTRING__ *v13; // [esp+10h] [ebp-34h] BYREF
  HSTRING string; // [esp+14h] [ebp-30h] BYREF
  _BYTE *v15; // [esp+18h] [ebp-2Ch] BYREF
  int v16; // [esp+1Ch] [ebp-28h] BYREF
  HSTRING newString; // [esp+20h] [ebp-24h] BYREF
  HSTRING__ v18; // [esp+24h] [ebp-20h] BYREF
  char v19; // [esp+2Bh] [ebp-19h] BYREF
  int v20[3]; // [esp+2Ch] [ebp-18h] BYREF
  int v21; // [esp+40h] [ebp-4h]

  v20[2] = (int)v12;
  v15 = a2;
  v21 = 0;
  PopulateHostShellExecuteRequest(&v18, a1);
  LOBYTE(v21) = 1;
  v13 = &v18;
  winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::HostShellExecute,winrt::Windows::Internal::System::IHostShellExecuteStatics>::call<_lambda_f76d887374788dd2d0e54c3e24f3d261_ &>(
    v4,
    (int)&v16,
    &v13);
  LOBYTE(v21) = 2;
  if ( !winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFolder>>::Status(
          v12[0],
          v12[1]) )
    winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>>(&v16);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>,winrt::Windows::Internal::System::HostShellExecuteResult>::GetResults(
    &v16,
    (winrt::Windows::Foundation::IInspectable *)v20);
  LOBYTE(v21) = 4;
  if ( v16 )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  v5 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v20[0] + 32))(
         *(_DWORD *)(*(_DWORD *)v20[0] + 32),
         v20[0],
         &v19);
  winrt::check_hresult(v5);
  v6 = v19;
  *v15 = v19;
  if ( v6 )
  {
    if ( winrt::impl::consume_Windows_Internal_System_IHostShellExecuteResult<winrt::Windows::Internal::System::IHostShellExecuteResult>::ArgumentDisambiguationOccured(v20) )
    {
      if ( *a3 )
        wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>::close_reset();
      *a3 = 0;
      v7 = (int *)winrt::impl::consume_Windows_Internal_System_IHostShellExecuteResult<winrt::Windows::Internal::System::IHostShellExecuteResult>::DisambiguatedRequest(
                    v20,
                    (unsigned int *)&v15);
      LOBYTE(v21) = 5;
      v8 = winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Class(
             v7,
             (unsigned int *)&string);
      LOBYTE(v21) = 6;
      v11 = (HSTRING)*v8;
      newString = 0;
      v9 = WINRT_WindowsDuplicateString(v11, &newString);
      winrt::check_hresult(v9);
      *a3 = newString;
      if ( string )
      {
        WINRT_WindowsDeleteString(string);
        string = 0;
      }
      if ( v15 )
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v15);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 32) = winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Mask(v20);
  }
  if ( v20[0] )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v20);
  if ( v18.unused )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v18);
  return 0;
}
