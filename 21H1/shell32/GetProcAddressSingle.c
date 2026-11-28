/*
 * XREFs of GetProcAddressSingle @ 0x69CC5DC5
 * Callers:
 *     GetProcAddressAll_long_(__stdcall_(__stdcall_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned_int_long)_ @ 0x69CC5B15 (GetProcAddressAll_long_(__stdcall_(__stdcall_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned.c)
 *     GetProcAddressAll_AtlThunkData_t___(__stdcall_)(void)_ @ 0x69CC5BC1 (GetProcAddressAll_AtlThunkData_t___(__stdcall_)(void)_.c)
 *     GetProcAddressAll_void_(__stdcall_)(AtlThunkData_t__)_ @ 0x69CC5C6D (GetProcAddressAll_void_(__stdcall_)(AtlThunkData_t__)_.c)
 *     GetProcAddressAll_void_(__stdcall_)(AtlThunkData_t___void___unsigned_int)_ @ 0x69CC5D19 (GetProcAddressAll_void_(__stdcall_)(AtlThunkData_t___void___unsigned_int)_.c)
 * Callees:
 *     <none>
 */

char __fastcall GetProcAddressSingle(HMODULE hModule, LPCSTR lpProcName, PVOID *a3)
{
  FARPROC ProcAddress; // eax

  ProcAddress = GetProcAddress(hModule, lpProcName);
  if ( !ProcAddress )
    return 0;
  *a3 = EncodePointer(ProcAddress);
  return 1;
}
