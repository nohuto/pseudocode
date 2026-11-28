/*
 * XREFs of ?GenerateSourceDisplayString@CSharePlatformHost@@UAGJW4SourceDisplayString@@W4SOURCE_TYPE@@PBGPAUHWND__@@PAPAG@Z @ 0x103676F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z @ 0x1036A9B0 (-GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z.c)
 */

signed int __stdcall CSharePlatformHost::GenerateSourceDisplayString(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned __int16 **a6)
{
  signed int result; // eax
  unsigned int v7; // kr00_4
  unsigned __int16 v8[256]; // [esp+8h] [ebp-204h] BYREF

  result = GenerateStringWithSourceTitle(a3, a4, a5, 0, dword_1008FF40[a2], v8, a5);
  if ( result >= 0 )
  {
    v7 = wcslen(v8);
    return _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v7, a6);
  }
  return result;
}
