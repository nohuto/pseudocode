/*
 * XREFs of ?_ValidateRecycleBinDirectory@@YGJPBG0H@Z @ 0x69919DBD
 * Callers:
 *     ?EnsureRecycleBinLocation@@YGJPBG@Z @ 0x69919CEC (-EnsureRecycleBinLocation@@YGJPBG@Z.c)
 * Callees:
 *     ?_ValidateRecycleBinDirSecurity@@YGJPBG@Z @ 0x69919E18 (-_ValidateRecycleBinDirSecurity@@YGJPBG@Z.c)
 *     ?_DeleteRecycleBinDirectory@@YGJPBG0@Z @ 0x69AE029D (-_DeleteRecycleBinDirectory@@YGJPBG0@Z.c)
 */

int __userpurge _ValidateRecycleBinDirectory@<eax>(
        const WCHAR *a1@<edx>,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  DWORD FileAttributesW; // eax
  int result; // eax
  bool v7; // sf
  const unsigned __int16 *v8; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-4h]

  FileAttributesW = GetFileAttributesW(a1);
  if ( FileAttributesW == -1 )
    goto LABEL_10;
  if ( (FileAttributesW & 0x10) == 0 )
  {
LABEL_16:
    result = _DeleteRecycleBinDirectory(v8, v9);
    if ( result >= 0 )
      return -2147024894;
    return result;
  }
  if ( (FileAttributesW & 4) != 0 && (FileAttributesW & 2) != 0 || SetFileAttributesW(a1, 6u) )
  {
    result = 0;
    if ( !a2 )
      return result;
    result = _ValidateRecycleBinDirSecurity(v8);
  }
  else
  {
LABEL_10:
    result = GetLastError();
    v7 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v7 = result < 0;
    }
    if ( !v7 )
      return -2147467259;
  }
  if ( result == 1 || result == -2147024891 )
    goto LABEL_16;
  return result;
}
