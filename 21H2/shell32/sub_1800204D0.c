/*
 * XREFs of sub_1800204D0 @ 0x1800204D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_1800204D0(PINIT_ONCE a1, PVOID a2, PWSTR *a3)
{
  HRESULT v4; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  ppszPath = 0LL;
  v4 = SHGetKnownFolderPath_0(&stru_180619130, 0x4000u, 0LL, &ppszPath);
  *a3 = ppszPath;
  return v4 >= 0;
}
