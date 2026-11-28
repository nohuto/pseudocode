/*
 * XREFs of sub_180011840 @ 0x180011840
 * Callers:
 *     sub_1800A3A08 @ 0x1800A3A08 (sub_1800A3A08.c)
 * Callees:
 *     sub_18001193C @ 0x18001193C (sub_18001193C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180011840(HANDLE KeyHandle)
{
  wchar_t *v2; // rbx
  bool v3; // di
  ULONG Length; // [rsp+30h] [rbp-28h] BYREF
  PVOID KeyInformation; // [rsp+38h] [rbp-20h] BYREF

  if ( NtQueryKey(KeyHandle, KeyNameInformation, 0LL, 0, &Length) == -1073741789 )
  {
    sub_18001193C(&KeyInformation, Length + 2LL);
    v2 = (wchar_t *)KeyInformation;
    if ( KeyInformation && NtQueryKey(KeyHandle, KeyNameInformation, KeyInformation, Length, &Length) >= 0 )
    {
      v2[((unsigned __int64)*(unsigned int *)v2 >> 1) + 2] = 0;
      v3 = wcsstr(v2 + 2, L"Directory\\Background") != 0LL;
      LocalFree(v2);
      return v3;
    }
    if ( v2 )
      LocalFree(v2);
  }
  return 0;
}
