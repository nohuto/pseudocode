/*
 * XREFs of ?ReadWnfUsageBuffer@details_abi@wil@@YG_NPBU__WIL__WNF_STATE_NAME@@PAEIAAVRawUsageIndex@12@PAK@Z @ 0x100D0916
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z @ 0x100CF662 (-RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z @ 0x100D0970 (-SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z.c)
 *     ?NtStatusToHr@details@wil@@YGJJ@Z @ 0x100D0A3A (-NtStatusToHr@details@wil@@YGJJ@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3@Z @ 0x100D0A90 (-wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3.c)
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
  int v9; // esi
  unsigned int v10; // eax
  void *v12; // [esp+0h] [ebp-14h]
  wil::details *v13; // [esp+0h] [ebp-14h]
  unsigned int *v14; // [esp+4h] [ebp-10h]
  int v15; // [esp+4h] [ebp-10h]
  unsigned int v16; // [esp+10h] [ebp-4h] BYREF

  v16 = 4096;
  v9 = wil_details_NtQueryWnfStateData(a2, a5, a1, &v16, v12, v14);
  wil::details::NtStatusToHr(v13, v15);
  if ( v9 )
  {
    v10 = 0;
    v16 = 0;
    *(_DWORD *)a5 = 0;
  }
  else
  {
    v10 = v16;
  }
  wil::details_abi::RawUsageIndex::SetBuffer(a4, a1, v10, 0x1000u);
  return *((_BYTE *)a4 + 33) == 0;
}
