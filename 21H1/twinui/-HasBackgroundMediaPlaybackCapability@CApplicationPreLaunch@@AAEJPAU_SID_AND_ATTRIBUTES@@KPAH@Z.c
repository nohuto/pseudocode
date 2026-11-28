/*
 * XREFs of ?HasBackgroundMediaPlaybackCapability@CApplicationPreLaunch@@AAEJPAU_SID_AND_ATTRIBUTES@@KPAH@Z @ 0x1033EAE1
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z @ 0x100B1716 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CApplicationPreLaunch::HasBackgroundMediaPlaybackCapability(
        CApplicationPreLaunch *this,
        struct _SID_AND_ATTRIBUTES *a2,
        unsigned int a3,
        int *a4)
{
  signed __int32 v4; // ebx
  int v5; // esi
  _UNICODE_STRING DestinationString; // [esp+8h] [ebp-98h] BYREF
  struct _SID_AND_ATTRIBUTES *v8; // [esp+10h] [ebp-90h]
  _BYTE CapabilityGroupSid[68]; // [esp+14h] [ebp-8Ch] BYREF
  _BYTE CapabilitySid[68]; // [esp+58h] [ebp-48h] BYREF

  v8 = a2;
  RtlInitUnicodeString(&DestinationString, L"backgroundMediaPlayback");
  v4 = (unsigned int)&_ImageBase | RtlDeriveCapabilitySidsFromName(
                                     &DestinationString,
                                     CapabilityGroupSid,
                                     CapabilitySid);
  if ( v4 >= 0 )
  {
    v5 = 0;
    *a4 = 0;
    if ( a3 )
    {
      while ( !EqualSid(v8[v5].Sid, CapabilitySid) )
      {
        if ( ++v5 >= a3 )
          return v4;
      }
      *a4 = 1;
    }
  }
  return v4;
}
