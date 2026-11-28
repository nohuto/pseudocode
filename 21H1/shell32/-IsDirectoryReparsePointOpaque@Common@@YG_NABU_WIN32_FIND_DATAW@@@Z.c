/*
 * XREFs of ?IsDirectoryReparsePointOpaque@Common@@YG_NABU_WIN32_FIND_DATAW@@@Z @ 0x69CE9C11
 * Callers:
 *     _anonymous_namespace_::Remover::Delete @ 0x69CE9A03 (_anonymous_namespace_--Remover--Delete.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@ABE_NABU_WIN32_FIND_DATAW@@@Z @ 0x69CEA0E8 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@ABE_NABU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall Common::IsDirectoryReparsePointOpaque(_DWORD *ecx0)
{
  return (*ecx0 & 0x410) == 0x410 && ecx0[9] != -2147483624 && ecx0[9] != -1879044072;
}
