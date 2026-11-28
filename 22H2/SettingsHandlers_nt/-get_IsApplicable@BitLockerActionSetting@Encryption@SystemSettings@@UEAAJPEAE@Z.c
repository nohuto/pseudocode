/*
 * XREFs of ?get_IsApplicable@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAE@Z @ 0x180189140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Encryption::BitLockerActionSetting::get_IsApplicable(
        SystemSettings::Encryption::BitLockerActionSetting *this,
        bool *a2)
{
  HMODULE Library; // rax
  bool v4; // di

  Library = LoadLibraryExW(L"fvecpl.dll", 0LL, 0x802u);
  v4 = Library != 0LL;
  if ( Library )
    FreeLibrary(Library);
  *a2 = v4;
  return 0LL;
}
