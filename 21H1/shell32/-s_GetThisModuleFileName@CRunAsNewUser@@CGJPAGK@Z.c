/*
 * XREFs of ?s_GetThisModuleFileName@CRunAsNewUser@@CGJPAGK@Z @ 0x69A1F25F
 * Callers:
 *     ?s_BuildRundll32Commandline@CRunAsNewUser@@CGJPBG0PAPAG@Z @ 0x69A1F188 (-s_BuildRundll32Commandline@CRunAsNewUser@@CGJPBG0PAPAG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CRunAsNewUser::s_GetThisModuleFileName(WCHAR *this)
{
  DWORD ModuleFileNameW; // eax
  int result; // eax
  bool v4; // sf

  ModuleFileNameW = GetModuleFileNameW(g_hinst, this, 0x104u);
  if ( ModuleFileNameW && ModuleFileNameW < 0x104 )
  {
    this[ModuleFileNameW] = 0;
    return 0;
  }
  else
  {
    *this = 0;
    result = GetLastError();
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
      return -2147467259;
  }
  return result;
}
