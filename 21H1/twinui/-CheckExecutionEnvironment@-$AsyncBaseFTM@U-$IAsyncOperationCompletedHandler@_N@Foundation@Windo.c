/*
 * XREFs of ?CheckExecutionEnvironment@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@CGHPAT_RTL_RUN_ONCE@@PAXPAPAX@Z @ 0x101C2220
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __stdcall Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::CheckExecutionEnvironment(
        PINIT_ONCE a1,
        PVOID a2,
        PVOID *a3)
{
  DWORD CurrentProcessId; // eax
  HANDLE v4; // esi
  LPVOID v5; // edx
  DWORD ReturnLength; // [esp+8h] [ebp-14h] BYREF
  _BYTE v8[4]; // [esp+Ch] [ebp-10h] BYREF
  int TokenInformation; // [esp+10h] [ebp-Ch] BYREF
  HANDLE TokenHandle; // [esp+14h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-4h] BYREF

  ppv = 0;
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
  v5 = ppv;
  if ( ppv )
  {
    ppv = 0;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return 1;
}
