/*
 * XREFs of _AutoFindFile::AutoFindFile_::_1_::dtor$1 @ 0x1802BFA28
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AutoFindFile::AutoFindFile_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::wstring::_Tidy_deallocate((char **)(*(_QWORD *)(a2 + 64) + 32LL));
}
