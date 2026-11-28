/*
 * XREFs of ?_GetPolicyState@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@AAE?AW4POLICYSTATE@@XZ @ 0x698E33C1
 * Callers:
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QAEJPAUIUnknown@@PAUIPropertyBag@@K@Z @ 0x698E3217 (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QAEJPAUIUnk.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::_GetPolicyState()
{
  int v0; // esi
  int v1; // eax
  size_t v3; // [esp-4h] [ebp-Ch]

  LODWORD(v3) = 16;
  v0 = 0;
  if ( memcmp(&POLID_NoReadingPane, &GUID_NULL, v3) )
  {
    v1 = SHWindowsPolicy(&POLID_NoReadingPane);
    if ( v1 == 1 )
    {
      return 1;
    }
    else if ( v1 == 2 )
    {
      return 2;
    }
  }
  return v0;
}
