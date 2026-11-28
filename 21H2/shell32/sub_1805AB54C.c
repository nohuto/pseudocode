/*
 * XREFs of sub_1805AB54C @ 0x1805AB54C
 * Callers:
 *     sub_1805ABA80 @ 0x1805ABA80 (sub_1805ABA80.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120024 @ 0x180120024 (sub_180120024.c)
 */

bool sub_1805AB54C()
{
  LSTATUS ValueFromHKCUHKLM; // eax
  int v1; // ecx
  bool v2; // si
  int Policy; // eax
  _DWORD *v4; // rdi
  DWORD LastError; // ebx
  _DWORD *v7; // [rsp+30h] [rbp-20h] BYREF
  DWORD v8; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+3Ch] [rbp-14h]

  v8 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                        L"Start_TrackDocs",
                        24,
                        0LL,
                        &v7,
                        &v8);
  v1 = (int)v7;
  v2 = 1;
  if ( ValueFromHKCUHKLM )
    v1 = 1;
  if ( !v1 )
    return 0;
  if ( sub_180120024() )
  {
    v7 = 0LL;
    v8 = 1;
    v9 = 1;
    Policy = PolicyManager_GetPolicy(L"Start", L"HideRecentJumplists", &v8, &v7);
    v4 = v7;
    if ( Policy < 0 || !v7[1] )
    {
      v9 = 2;
      if ( v7 )
      {
        LastError = GetLastError();
        PolicyManager_FreeGetPolicyData(v4);
        SetLastError(LastError);
      }
      v7 = 0LL;
      PolicyManager_GetPolicy(L"Start", L"HideRecentJumplists", &v8, &v7);
      v4 = v7;
    }
    if ( v4 )
    {
      if ( v4[1] && v4[2] == 1 )
        v2 = v4[4] == 0;
      PolicyManager_FreeGetPolicyData(v4);
    }
  }
  return v2;
}
