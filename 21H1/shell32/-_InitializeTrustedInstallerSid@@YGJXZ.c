/*
 * XREFs of ?_InitializeTrustedInstallerSid@@YGJXZ @ 0x698ECF44
 * Callers:
 *     ?_IsKeyWRPProtected@@YG_NPAUHKEY__@@PBG@Z @ 0x698ECE4C (-_IsKeyWRPProtected@@YG_NPAUHKEY__@@PBG@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall _InitializeTrustedInstallerSid()
{
  signed int v0; // esi
  signed __int32 v1; // edi
  NTSTATUS v2; // eax
  signed int v3; // eax
  bool v4; // sf
  unsigned int v6; // [esp+0h] [ebp-18h]
  PSID ServiceSid; // [esp+4h] [ebp-14h] BYREF
  _UNICODE_STRING ServiceName; // [esp+8h] [ebp-10h] BYREF
  ULONG ServiceSidLength; // [esp+10h] [ebp-8h] BYREF

  if ( g_pTrustedInstallerSid )
    return 0;
  ServiceSidLength = RtlLengthRequiredSid(6u);
  v0 = CTLocalAllocPolicy::Alloc((void *)ServiceSidLength, (unsigned int)&ServiceSid, v6, (void **)ServiceSid);
  if ( v0 >= 0 )
  {
    v1 = (signed __int32)ServiceSid;
    ServiceName.Length = 32;
    ServiceName.MaximumLength = 34;
    ServiceName.Buffer = L"TrustedInstaller";
    v2 = RtlCreateServiceSid(&ServiceName, ServiceSid, &ServiceSidLength);
    v3 = RtlNtStatusToDosError(v2);
    v0 = v3;
    v4 = v3 < 0;
    if ( v3 > 0 )
    {
      v0 = (unsigned __int16)v3 | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
    {
      v1 = _InterlockedCompareExchange((volatile signed __int32 *)&g_pTrustedInstallerSid, v1, 0) != 0 ? v1 : 0;
      v0 = 0;
    }
    LocalFree((HLOCAL)v1);
  }
  return v0;
}
