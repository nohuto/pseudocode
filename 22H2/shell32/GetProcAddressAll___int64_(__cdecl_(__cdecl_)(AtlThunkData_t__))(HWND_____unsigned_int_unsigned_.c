/*
 * XREFs of GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t__))(HWND_____unsigned_int_unsigned___int64___int64)_ @ 0x180548CEC
 * Callers:
 *     AtlThunk_DataToCode @ 0x1805492EC (AtlThunk_DataToCode.c)
 * Callees:
 *     GetProcAddressSingle @ 0x18054903C (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll___int64____cdecl____cdecl___AtlThunkData_t_____HWND_____unsigned_int_unsigned___int64___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_180705840 )
    return DecodePointer((PVOID)qword_180705830);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_180705848)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_180705838)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_180705830)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_180705828) )
  {
    _InterlockedOr(v3, 0);
    byte_180705840 = 1;
    return DecodePointer((PVOID)qword_180705830);
  }
  return 0LL;
}
