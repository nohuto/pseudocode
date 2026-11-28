/*
 * XREFs of TelGetAllAllowedTelemetryTypes @ 0x1800FDC34
 * Callers:
 *     TelIsTelemetryTypeAllowed @ 0x1800FD8F8 (TelIsTelemetryTypeAllowed.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800FD934 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     TelEvaluateActiveSettingAuthority @ 0x1800FDC80 (TelEvaluateActiveSettingAuthority.c)
 */

__int64 __fastcall TelGetAllAllowedTelemetryTypes(_DWORD *a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0;
  result = TelEvaluateActiveSettingAuthority(&v3, &v4);
  if ( (int)result >= 0 )
  {
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        if ( v3 != 2 )
          *a1 |= 4u;
        *a1 |= 2u;
      }
      *a1 |= 1u;
    }
    return 0LL;
  }
  return result;
}
