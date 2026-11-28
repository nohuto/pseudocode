/*
 * XREFs of ?is_extended_length_path@wil@@YA_NPEB_W@Z @ 0x1801588B0
 * Callers:
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x18015B914 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::is_extended_length_path(const wchar_t *this, const wchar_t *a2)
{
  return wcsncmp(this, L"\\\\?\\", 4uLL) == 0;
}
