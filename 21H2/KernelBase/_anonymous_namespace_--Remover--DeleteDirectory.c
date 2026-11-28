/*
 * XREFs of _anonymous_namespace_::Remover::DeleteDirectory @ 0x1801102E0
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x1801105F0 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     RemoveDirectoryW @ 0x180078F20 (RemoveDirectoryW.c)
 *     SetFileAttributesW @ 0x180079260 (SetFileAttributesW.c)
 */

__int64 __fastcall anonymous_namespace_::Remover::DeleteDirectory(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  DWORD LastError; // ebx

  LastError = 0;
  if ( !RemoveDirectoryW(a2) )
  {
    LastError = GetLastError();
    if ( LastError == 5 && (*a3 & 1) != 0 )
    {
      if ( SetFileAttributesW(a2, *a3 & 0xFFFFFFFE) && RemoveDirectoryW(a2) )
        return 0;
      else
        return GetLastError();
    }
  }
  return LastError;
}
