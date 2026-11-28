/*
 * XREFs of ?SHAcctGetProgramDataDirectory@@YGJPAGK@Z @ 0x69CC14FE
 * Callers:
 *     ?SHGetDefaultGuestPicturePath@@YGJPAGK@Z @ 0x69CAF1B7 (-SHGetDefaultGuestPicturePath@@YGJPAGK@Z.c)
 *     ?_GetDefaultUserPicturePath@@YGJPAGK@Z @ 0x69CAF4B0 (-_GetDefaultUserPicturePath@@YGJPAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YGJPAGK@Z @ 0x69CC1546 (-SHAcctGetUserPicturePath@@YGJPAGK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall SHAcctGetProgramDataDirectory(WCHAR *this)
{
  int result; // eax
  DWORD v2; // eax
  bool v3; // sf

  result = -2147024809;
  if ( this )
  {
    v2 = ExpandEnvironmentStringsW(L"%ProgramData%", this, 0x104u);
    if ( v2 )
    {
      return v2 > 0x104 ? 0x8007007A : 0;
    }
    else
    {
      result = GetLastError();
      v3 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v3 = result < 0;
      }
      if ( !v3 )
        return -2147467259;
    }
  }
  return result;
}
