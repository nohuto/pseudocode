/*
 * XREFs of GetProcAddressAll_void_(__stdcall_)(AtlThunkData_t___void___unsigned_int)_ @ 0x69CC5D19
 * Callers:
 *     _AtlThunk_InitData@12 @ 0x69CC604E (_AtlThunk_InitData@12.c)
 * Callees:
 *     GetProcAddressSingle @ 0x69CC5DC5 (GetProcAddressSingle.c)
 */

PVOID __thiscall GetProcAddressAll_void____stdcall___AtlThunkData_t___void___unsigned_int__(void *this)
{
  HMODULE Library; // eax
  HMODULE v3; // esi
  void *v4; // [esp+0h] [ebp-4h] BYREF

  v4 = this;
  if ( byte_69D47598 )
    return DecodePointer(dword_69D47594);
  Library = LoadLibraryExA("atlthunk.dll", 0, 0x800u);
  v3 = Library;
  if ( !Library
    || !(unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", (int)&dword_69D4759C)
    || !(unsigned __int8)GetProcAddressSingle(v3, "AtlThunk_InitData", (int)&dword_69D47594)
    || !(unsigned __int8)GetProcAddressSingle(v3, "AtlThunk_DataToCode", (int)&Ptr)
    || !(unsigned __int8)GetProcAddressSingle(v3, "AtlThunk_FreeData", (int)&dword_69D4758C) )
  {
    return 0;
  }
  _InterlockedOr((volatile signed __int32 *)&v4, 0);
  byte_69D47598 = 1;
  return DecodePointer(dword_69D47594);
}
