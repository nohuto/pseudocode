/*
 * XREFs of _anonymous_namespace_::Remover::Delete @ 0x69CE9A03
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x69CE9CE0 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x69CE9A4B (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x69CE9AA2 (_anonymous_namespace_--Remover--DeleteFileW.c)
 *     ?IsDirectoryReparsePointOpaque@Common@@YG_NABU_WIN32_FIND_DATAW@@@Z @ 0x69CE9C11 (-IsDirectoryReparsePointOpaque@Common@@YG_NABU_WIN32_FIND_DATAW@@@Z.c)
 *     _anonymous_namespace_::Remover::Report @ 0x69CE9C36 (_anonymous_namespace_--Remover--Report.c)
 */

int __stdcall anonymous_namespace_::Remover::Delete(WCHAR *lpPathName, _BYTE *a2)
{
  BOOL IsDirectoryReparsePointOpaque; // ecx
  int v3; // eax
  unsigned int v4; // ecx
  Common *v6; // [esp+0h] [ebp-10h]
  const struct _WIN32_FIND_DATAW *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+Ch] [ebp-4h]

  if ( (*a2 & 0x10) != 0 )
  {
    v8 = anonymous_namespace_::Remover::DeleteDirectory(lpPathName, (int)a2);
    IsDirectoryReparsePointOpaque = Common::IsDirectoryReparsePointOpaque(v6, v7);
    v3 = v8;
    v4 = IsDirectoryReparsePointOpaque + 1;
  }
  else
  {
    v3 = anonymous_namespace_::Remover::DeleteFileW(lpPathName, a2);
    v4 = 0;
  }
  return anonymous_namespace_::Remover::Report(lpPathName, v4, v3);
}
