/*
 * XREFs of ?IsDirectoryBackground@@YG_NPAUHKEY__@@@Z @ 0x69C2CED9
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ @ 0x69928337 (-AddStateRepoVerbs@CRegistryVerbArray@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$make_unique_hlocal_nothrow@$$BY0A@E@wil@@YG?AV?$unique_ptr@$$BY0A@EU?$function_deleter@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@Z@wil@@@wistd@@I@Z @ 0x69C2CDB1 (--$make_unique_hlocal_nothrow@$$BY0A@E@wil@@YG-AV-$unique_ptr@$$BY0A@EU-$function_deleter@P6GPAX.c)
 */

bool __thiscall IsDirectoryBackground(void *this)
{
  PVOID v2; // esi
  bool v3; // bl
  ULONG ResultLength; // [esp+10h] [ebp-18h] BYREF
  PVOID KeyInformation; // [esp+14h] [ebp-14h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  if ( NtQueryKey(this, KeyNameInformation, 0, 0, &ResultLength) == -1073741789 )
  {
    wil::make_unique_hlocal_nothrow<unsigned char [0]>((char **)&KeyInformation, ResultLength + 2);
    v7 = 0;
    v2 = KeyInformation;
    if ( KeyInformation && NtQueryKey(this, KeyNameInformation, KeyInformation, ResultLength, &ResultLength) >= 0 )
    {
      *((_WORD *)v2 + (*(_DWORD *)v2 >> 1) + 2) = 0;
      v3 = _wcsstr((const wchar_t *)v2 + 2, L"Directory\\Background") != 0;
      v7 = -1;
      LocalFree(v2);
      return v3;
    }
    v7 = -1;
    if ( v2 )
      LocalFree(v2);
  }
  return 0;
}
