/*
 * XREFs of ?IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z @ 0x103E2C08
 * Callers:
 *     ?QueryService@CSearchSuggestionsService@@UAGJABU_GUID@@0PAPAX@Z @ 0x10358A00 (-QueryService@CSearchSuggestionsService@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x100A9B07 (-GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z @ 0x103E2C63 (-IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z.c)
 */

int CallerIdentity::IsCallingProcessAppContainer()
{
  int CallingProcessHandle; // esi
  HANDLE v1; // ecx
  void *v2; // ecx
  CallerIdentity *v4; // [esp+0h] [ebp-20h]
  void *v5; // [esp+4h] [ebp-1Ch]
  bool *v6; // [esp+8h] [ebp-18h]
  HANDLE v7[4]; // [esp+10h] [ebp-10h] BYREF

  v7[0] = 0;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096, 0, v7);
  if ( CallingProcessHandle >= 0 )
    CallingProcessHandle = CallerIdentity::IsProcessAppContainer(v4, v5, v6);
  v7[3] = 0;
  v1 = v7[0];
  v7[0] = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v1) )
    CloseHandle(v2);
  return CallingProcessHandle;
}
