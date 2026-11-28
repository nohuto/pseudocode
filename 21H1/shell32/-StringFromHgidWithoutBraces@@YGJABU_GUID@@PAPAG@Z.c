/*
 * XREFs of ?StringFromHgidWithoutBraces@@YGJABU_GUID@@PAPAG@Z @ 0x69B8D520
 * Callers:
 *     ?GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z @ 0x69B8B3AD (-GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z.c)
 *     ?_RegForEachValue@@YGJABU_GUID@@PAUHKEY__@@PBGP6GX012PAX@Z3@Z @ 0x69B9017A (-_RegForEachValue@@YGJABU_GUID@@PAUHKEY__@@PBGP6GX012PAX@Z3@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x698AE0E5 (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 */

int __fastcall StringFromHgidWithoutBraces(int a1, char **a2)
{
  int result; // eax
  unsigned int v4; // eax
  unsigned int v5; // kr00_4
  unsigned int v6; // [esp+0h] [ebp-60h]
  unsigned int *v7; // [esp+4h] [ebp-5Ch]
  unsigned __int16 v8[2]; // [esp+8h] [ebp-58h] BYREF
  __int16 v9; // [esp+Ch] [ebp-54h] BYREF
  WCHAR v10[39]; // [esp+Eh] [ebp-52h] BYREF

  *a2 = 0;
  result = SHStringFromGUIDW(a1, &v9, 39);
  if ( result >= 0 )
  {
    result = StringCchLengthW(v8, v6, v7);
    if ( result >= 0 )
    {
      v4 = 2 * *(_DWORD *)v8 - 2;
      if ( v4 >= 0x4E )
        __report_rangecheckfailure();
      *(WCHAR *)((char *)&v10[-1] + v4) = 0;
      v5 = wcslen(v10);
      return _AllocStringWorker<CTCoAllocPolicy>(v10, v5, v5, a2);
    }
  }
  return result;
}
