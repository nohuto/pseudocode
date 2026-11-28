/*
 * XREFs of ?HasBackgroundMediaPlaybackCapability@CApplicationPreLaunch@@AEAAJPEAU_SID_AND_ATTRIBUTES@@KPEAH@Z @ 0x180343C14
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18002B5EC (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationPreLaunch::HasBackgroundMediaPlaybackCapability(
        CApplicationPreLaunch *this,
        struct _SID_AND_ATTRIBUTES *a2,
        unsigned int a3,
        int *a4)
{
  NTSTATUS v7; // eax
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE CapabilitySid[80]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE CapabilityGroupSid[80]; // [rsp+80h] [rbp-78h] BYREF

  RtlInitUnicodeString(&DestinationString, L"backgroundMediaPlayback");
  v7 = RtlDeriveCapabilitySidsFromName(&DestinationString, CapabilityGroupSid, CapabilitySid);
  v8 = v7 | 0x10000000;
  if ( v7 >= 0 )
  {
    *a4 = 0;
    v9 = 0;
    if ( a3 )
    {
      while ( !EqualSid(a2->Sid, CapabilitySid) )
      {
        ++v9;
        ++a2;
        if ( v9 >= a3 )
          return v8;
      }
      *a4 = 1;
    }
  }
  return v8;
}
