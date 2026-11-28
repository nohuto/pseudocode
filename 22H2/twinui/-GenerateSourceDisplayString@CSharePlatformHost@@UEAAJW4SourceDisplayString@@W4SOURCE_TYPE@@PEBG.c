/*
 * XREFs of ?GenerateSourceDisplayString@CSharePlatformHost@@UEAAJW4SourceDisplayString@@W4SOURCE_TYPE@@PEBGPEAUHWND__@@PEAPEAG@Z @ 0x180374600
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D1B8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180378610 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateSourceDisplayString(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        void **a6)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-238h]
  unsigned __int16 v10[256]; // [rsp+40h] [rbp-218h] BYREF

  LODWORD(v9) = dword_180520F60[a2];
  result = GenerateStringWithSourceTitle(a3, a4, a5, 0LL);
  if ( (int)result >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v10[v8] );
    return _AllocStringWorker<CTCoAllocPolicy>(0LL, v7, v10, v8, v9, a6);
  }
  return result;
}
