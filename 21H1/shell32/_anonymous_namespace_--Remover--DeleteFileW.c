/*
 * XREFs of _anonymous_namespace_::Remover::DeleteFileW @ 0x69CE9AA2
 * Callers:
 *     _anonymous_namespace_::Remover::Delete @ 0x69CE9A03 (_anonymous_namespace_--Remover--Delete.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WINRT_GetLastError@0 @ 0x6997CF9F (_WINRT_GetLastError@0.c)
 *     _SetFileAttributesW@8 @ 0x6997CFB6 (_SetFileAttributesW@8.c)
 */

DWORD __thiscall anonymous_namespace_::Remover::DeleteFileW(_DWORD *this, const WCHAR *lpFileName, _DWORD *a3)
{
  if ( ((*a3 & 1) == 0 || SetFileAttributesW(lpFileName, *a3 & 0xFFFFFFFE))
    && ((int (__thiscall *)(_DWORD, const WCHAR *))*this)(*this, lpFileName) )
  {
    return 0;
  }
  else
  {
    return WINRT_GetLastError();
  }
}
