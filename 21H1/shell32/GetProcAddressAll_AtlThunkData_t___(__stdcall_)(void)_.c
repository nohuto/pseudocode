/*
 * XREFs of GetProcAddressAll_AtlThunkData_t___(__stdcall_)(void)_ @ 0x69CC5BC1
 * Callers:
 *     _AtlThunk_AllocateData@0 @ 0x69CC5F5B (_AtlThunk_AllocateData@0.c)
 * Callees:
 *     GetProcAddressSingle @ 0x69CC5DC5 (GetProcAddressSingle.c)
 */

PVOID __thiscall GetProcAddressAll_AtlThunkData_t______stdcall___void__(void *this)
{
  HMODULE Library; // eax
  HMODULE v3; // esi
  void *v4; // [esp+0h] [ebp-4h] BYREF

  v4 = this;
  if ( byte_69D47598 )
    return DecodePointer(dword_69D4759C);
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
  return DecodePointer(dword_69D4759C);
}
