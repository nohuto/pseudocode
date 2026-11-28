/*
 * XREFs of ?IsLocalSystem@@YG_NPBG@Z @ 0x69CC4BF5
 * Callers:
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 *     _TryToResetToRecommendedApp@12 @ 0x6995577C (_TryToResetToRecommendedApp@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAU_STORAGE_DEVICE_DESCRIPTOR@@XZ @ 0x699968D8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPA.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall IsLocalSystem(const WCHAR *this)
{
  bool v2; // bl
  PSID *v3; // eax
  HLOCAL (__stdcall *v5)(HLOCAL); // [esp+10h] [ebp-1Ch] BYREF
  PSID pSid; // [esp+14h] [ebp-18h] BYREF
  PSID v7[4]; // [esp+18h] [ebp-14h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v2 = 0;
  pSid = 0;
  v8 = -1;
  v3 = (PSID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_STORAGE_DEVICE_DESCRIPTOR *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,_STORAGE_DEVICE_DESCRIPTOR *,_STORAGE_DEVICE_DESCRIPTOR *,0,std::nullptr_t>>>::put(&pSid);
  if ( ConvertStringSidToSidW(this, v3) )
    v2 = IsWellKnownSid(pSid, WinLocalSystemSid);
  v8 = 1;
  if ( pSid )
  {
    v7[0] = pSid;
    v5 = LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, v7);
  }
  return v2;
}
