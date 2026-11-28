/*
 * XREFs of ?ReadWnfUsageBuffer@details_abi@wil@@YG_NPBU__WIL__WNF_STATE_NAME@@PAEIAAVRawUsageIndex@12@PAK@Z @ 0x6990DBB4
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z @ 0x6990D9C0 (-RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3@Z @ 0x6990E65F (-wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z @ 0x6990F724 (-SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z.c)
 *     ?NtStatusToHr@details@wil@@YGJJ@Z @ 0x6990F8A4 (-NtStatusToHr@details@wil@@YGJJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __userpurge wil::details_abi::ReadWnfUsageBuffer@<al>(
        void *a1@<edx>,
        const struct __WIL__WNF_STATE_NAME *a2@<ecx>,
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a4,
        struct __WIL__WNF_TYPE_ID *a5,
        unsigned int a6,
        struct wil::details_abi::RawUsageIndex *a7,
        unsigned int *a8)
{
  int v8; // esi
  unsigned int v9; // eax
  void *v11; // [esp+0h] [ebp-1Ch]
  wil::details *v12; // [esp+0h] [ebp-1Ch]
  unsigned int *v13; // [esp+4h] [ebp-18h]
  int v14; // [esp+4h] [ebp-18h]
  unsigned int v16; // [esp+14h] [ebp-8h] BYREF

  v16 = 4096;
  v8 = wil_details_NtQueryWnfStateData(a2, a5, a1, &v16, v11, v13);
  wil::details::NtStatusToHr(v12, v14);
  if ( v8 )
  {
    v9 = 0;
    v16 = 0;
    *(_DWORD *)a5 = 0;
  }
  else
  {
    v9 = v16;
  }
  wil::details_abi::RawUsageIndex::SetBuffer(a4, a1, v9, 0x1000u);
  return *((_BYTE *)a4 + 33) == 0;
}
