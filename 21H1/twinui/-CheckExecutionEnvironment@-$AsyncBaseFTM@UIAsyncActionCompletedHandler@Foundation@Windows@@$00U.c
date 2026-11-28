/*
 * XREFs of ?CheckExecutionEnvironment@?$AsyncBaseFTM@UIAsyncActionCompletedHandler@Foundation@Windows@@$00U?$AsyncCausalityOptions@$1?c_gammaFlashAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@CGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x1026D0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

BOOL __stdcall Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncActionCompletedHandler,1,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const * const c_gammaFlashAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::CheckExecutionEnvironment(
        PINIT_ONCE a1,
        PVOID a2,
        PVOID *a3)
{
  DWORD CurrentProcessId; // eax
  HANDLE v4; // esi
  LPVOID v5; // edx
  DWORD ReturnLength; // [esp+10h] [ebp-20h] BYREF
  _BYTE v8[4]; // [esp+14h] [ebp-1Ch] BYREF
  int TokenInformation; // [esp+18h] [ebp-18h] BYREF
  HANDLE TokenHandle; // [esp+1Ch] [ebp-14h] BYREF
  LPVOID ppv; // [esp+20h] [ebp-10h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  ppv = 0;
  v12 = 0;
  if ( CoCreateInstance(&CLSID_GlobalOptions, 0, 1u, &_GUID_0000015b_0000_0000_c000_000000000046, &ppv) >= 0 )
    (*(void (__thiscall **)(_DWORD, LPVOID, int, _BYTE *))(*(_DWORD *)ppv + 16))(
      *(_DWORD *)(*(_DWORD *)ppv + 16),
      ppv,
      4,
      v8);
  CurrentProcessId = GetCurrentProcessId();
  v4 = OpenProcess(0x1000u, 0, CurrentProcessId);
  if ( v4 )
  {
    if ( OpenProcessToken(v4, 8u, &TokenHandle) )
    {
      TokenInformation = 0;
      GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
      CloseHandle(TokenHandle);
    }
    CloseHandle(v4);
  }
  v12 = -1;
  v5 = ppv;
  if ( ppv )
  {
    ppv = 0;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return 1;
}
