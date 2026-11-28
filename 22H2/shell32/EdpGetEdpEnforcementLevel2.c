/*
 * XREFs of EdpGetEdpEnforcementLevel2 @ 0x180021634
 * Callers:
 *     ?Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180021570 (-Initialize@CEncryptionContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EdpGetEdpEnforcementLevel2(unsigned int *a1)
{
  NTSTATUS result; // eax
  ULONG v3; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-24h] BYREF
  ULONG v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  v4 = 0;
  v3 = 4;
  v6 = WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED;
  if ( !a1 )
    return -1073741811;
  *a1 = 0;
  result = ZwQueryWnfStateData((PCWNF_STATE_NAME)&v6, 0LL, 0LL, &v5, &v4, &v3);
  if ( result >= 0 && v3 == 4 && v4 < 4 )
  {
    if ( v5 )
      *a1 = v4;
  }
  return result;
}
