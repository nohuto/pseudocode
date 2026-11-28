/*
 * XREFs of _Microsoft::Diagnostics::GetMemoryInfoActionDef::GetPathlessProcessName_::_1_::dtor$1 @ 0x1802B67AA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::GetPathlessProcessName_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy_deallocate((char **)(a2 + 40));
}
