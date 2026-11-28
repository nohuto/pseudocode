/*
 * XREFs of ?GetModuleInformation@details@wil@@YG_NPAXPAIPADI@Z @ 0x1011AD10
 * Callers:
 *     ?GetCurrentModuleName@details@wil@@YGPBDXZ @ 0x100B93E0 (-GetCurrentModuleName@details@wil@@YGPBDXZ.c)
 * Callees:
 *     ?StringCchCopyA@@YGJPADIPBD@Z @ 0x1011ADD8 (-StringCchCopyA@@YGJPADIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$assign_null_to_opt_param@PBG@wil@@YGXPAPBG@Z @ 0x1012AB51 (--$assign_null_to_opt_param@PBG@wil@@YGXPAPBG@Z.c)
 */

char __stdcall wil::details::GetModuleInformation(
        LPCWSTR lpModuleName,
        _DWORD *a2,
        unsigned int *a3,
        char *a4,
        unsigned int a5)
{
  HMODULE v5; // eax
  char *v7; // esi
  char *i; // eax
  unsigned int v9; // [esp+0h] [ebp-118h]
  const char *v10; // [esp+4h] [ebp-114h]
  HMODULE phModule; // [esp+Ch] [ebp-10Ch] BYREF
  CHAR Filename[260]; // [esp+10h] [ebp-108h] BYREF

  v5 = 0;
  phModule = 0;
  if ( lpModuleName )
  {
    if ( !GetModuleHandleExW(6u, lpModuleName, &phModule) )
    {
      wil::assign_null_to_opt_param<unsigned short const *>(a2);
      return 0;
    }
    v5 = phModule;
  }
  if ( a2 )
  {
    if ( lpModuleName )
      v7 = (char *)((char *)lpModuleName - (char *)v5);
    else
      v7 = 0;
    *a2 = v7;
  }
  if ( a3 )
  {
    if ( !GetModuleFileNameA(v5, Filename, 0x104u) )
      return 0;
    for ( i = &Filename[strlen(Filename)]; i > Filename && *(i - 1) != 92; --i )
      ;
    StringCchCopyA(i, v9, v10);
  }
  return 1;
}
