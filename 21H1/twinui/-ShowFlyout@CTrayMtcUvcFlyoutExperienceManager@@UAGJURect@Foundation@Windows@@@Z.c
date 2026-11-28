/*
 * XREFs of ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UAGJURect@Foundation@Windows@@@Z @ 0x10247FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCredentialReset@@YG_NXZ @ 0x100A29C4 (-IsCredentialReset@@YG_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QAEJABURect@Foundation@Windows@@PAUHWND__@@@Z @ 0x1013C4CB (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QAEJABURect@Foundation@Windows@@PAUHWND__@@@Z.c)
 */

void *__stdcall CTrayMtcUvcFlyoutExperienceManager::ShowFlyout(int a1, int a2, int a3, int a4, int a5)
{
  void *v5; // eax
  void *v6; // esi
  int v8; // [esp-4h] [ebp-2Ch]
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  _DWORD v12[5]; // [esp+10h] [ebp-18h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v12[0] = a2;
  v12[1] = a3;
  v12[2] = a4;
  v12[3] = a5;
  if ( IsCredentialReset() )
    v8 = 18;
  else
    v8 = 4;
  *(_DWORD *)(*(_DWORD *)(a1 + 24) + 80) = v8;
  v5 = CBaseTrayFlyoutExperienceManager::ShowFlyout(
         *(CBaseTrayFlyoutExperienceManager **)(a1 + 24),
         (const struct Windows::Foundation::Rect *)v12,
         0);
  v6 = v5;
  if ( (int)v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    78,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\traymtcuvcflyoutexperience.cpp",
    v5,
    v9,
    v10,
    v11);
  return v6;
}
