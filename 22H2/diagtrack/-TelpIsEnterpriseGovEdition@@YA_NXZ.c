/*
 * XREFs of ?TelpIsEnterpriseGovEdition@@YA_NXZ @ 0x1800FE340
 * Callers:
 *     TelpReadEnterpriseGovSetting @ 0x1800FE124 (TelpReadEnterpriseGovSetting.c)
 * Callees:
 *     <none>
 */

bool TelpIsEnterpriseGovEdition(void)
{
  int v1; // [rsp+40h] [rbp+8h] BYREF
  ULONG v2; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 4;
  NtQueryLicenseValue(&stru_18038A338, 0LL, &v1, 4u, &v2);
  return (unsigned int)(v1 - 171) <= 1;
}
