/*
 * XREFs of ?_GetPolicyState@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@AAE?AW4POLICYSTATE@@XZ @ 0x698E3382
 * Callers:
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QAEJPAUIUnknown@@PAUIPropertyBag@@K@Z @ 0x698E32A1 (-Update@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QAEJPAUIUnk.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::_GetPolicyState()
{
  int v0; // esi
  int v1; // eax
  size_t v3; // [esp-4h] [ebp-Ch]

  LODWORD(v3) = 16;
  v0 = 0;
  if ( memcmp(&POLID_NoPreviewPane, &GUID_NULL, v3) )
  {
    v1 = SHWindowsPolicy(&POLID_NoPreviewPane);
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
