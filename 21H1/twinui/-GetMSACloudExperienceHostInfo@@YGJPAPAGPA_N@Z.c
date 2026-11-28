/*
 * XREFs of ?GetMSACloudExperienceHostInfo@@YGJPAPAGPA_N@Z @ 0x103F5B12
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ @ 0x102FF085 (-s_LaunchPinReset@CredentialResetExperienceManager@@CGXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _IsCflGetScenarioDataPresent@0 @ 0x1012A04B (_IsCflGetScenarioDataPresent@0.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GJPAX@Z$1?CflFreeBuffer@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x10145934 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GJPAX@Z$1-CflFreeBuffer@@YGJ0@ZU-$.c)
 */

int __fastcall GetMSACloudExperienceHostInfo(_DWORD *a1, bool *a2)
{
  int ScenarioData; // esi
  _DWORD *v4; // eax
  bool v5; // bl
  int v6; // eax
  bool v7; // dl
  LPCWCH v8; // eax
  LPCWCH v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  _DWORD (__stdcall *v14)(_DWORD); // [esp+10h] [ebp-18h] BYREF
  _DWORD *v15; // [esp+14h] [ebp-14h] BYREF
  LPCWCH lpString1[3]; // [esp+18h] [ebp-10h] BYREF
  int v17; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v15 = a1;
  *a1 = 0;
  *a2 = 0;
  if ( !IsCflGetScenarioDataPresent((int)a1) )
  {
    ScenarioData = -2146893807;
    wil::details::in1diag3::Return_Hr(
      136,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (void *)0x80090011,
      v11,
      v12,
      v13);
    return ScenarioData;
  }
  lpString1[0] = 0;
  v17 = 0;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__stdcall *)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(lpString1);
  ScenarioData = CflGetScenarioData(v4, 0, 0);
  if ( ScenarioData < 0 )
    goto LABEL_11;
  v5 = CompareStringOrdinal(lpString1[0], -1, L"ms-cxh://MSASSPR", -1, 1) == 2
    || CompareStringOrdinal(lpString1[0], -1, L"ms-cxh://MSACFLPINRESETSIGNIN", -1, 1) == 2;
  v6 = CompareStringOrdinal(lpString1[0], -1, L"ms-cxh://MSACFLPINRESET", -1, 1);
  v7 = v6 == 2;
  if ( !v5 && v6 != 2 )
  {
    ScenarioData = -2146893807;
    wil::details::in1diag3::Return_Hr(
      150,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (void *)0x80090011,
      v11,
      v12,
      v13);
LABEL_11:
    v8 = lpString1[0];
    goto LABEL_13;
  }
  v8 = 0;
  v9 = lpString1[0];
  lpString1[0] = 0;
  *v15 = v9;
  ScenarioData = 0;
  *a2 = v7;
LABEL_13:
  v17 = -1;
  if ( v8 )
  {
    v14 = CflFreeBuffer;
    v15 = v8;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  return ScenarioData;
}
