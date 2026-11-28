/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t___void___unsigned___int64)_ @ 0x180548F68
 * Callers:
 *     AtlThunk_InitData @ 0x1805493B4 (AtlThunk_InitData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x18054903C (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t___void___unsigned___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_180705840 )
    return DecodePointer((PVOID)qword_180705838);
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
    return DecodePointer((PVOID)qword_180705838);
  }
  return 0LL;
}
