/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18003B510
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180038740 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800181D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x1800395E4 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18003B698 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18003B924 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x18003BA2C (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     wil_details_NtQueryWnfStateData @ 0x1800C23A4 (wil_details_NtQueryWnfStateData.c)
 *     wil_details_NtUpdateWnfStateData @ 0x1800C242C (wil_details_NtUpdateWnfStateData.c)
 *     _alloca_probe @ 0x1800E7C40 (_alloca_probe.c)
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  unsigned __int64 v4; // rsi
  wil::details_abi *v5; // r15
  wil::details_abi *v7; // rdi
  int v8; // edx
  int v9; // r8d
  wil::details *WnfStateData; // rbx
  int v11; // edx
  unsigned int v12; // eax
  void *v13; // rdx
  void *v14; // rdx
  char v15; // bl
  int v16; // r9d
  DirectUI *v17; // rcx
  int updated; // eax
  int v19; // r9d
  DirectUI *v20; // rcx
  int v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+58h] [rbp-A8h]
  _BYTE *v27; // [rsp+68h] [rbp-98h]
  _BYTE v28[24]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  DirectUI *v31; // [rsp+A0h] [rbp-60h]
  char v32; // [rsp+A8h] [rbp-58h]
  char v33; // [rsp+A9h] [rbp-57h]
  _BYTE v34[8]; // [rsp+B0h] [rbp-50h] BYREF
  void **v35; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-40h]
  _BYTE *v37; // [rsp+D0h] [rbp-30h]
  void ***v38; // [rsp+120h] [rbp+20h]
  _BYTE v39[4096]; // [rsp+130h] [rbp+30h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v25 = 0LL;
  v7 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v28,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    LODWORD(v23) = 4096;
    WnfStateData = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(
                                                   (_DWORD)v7,
                                                   v8,
                                                   v9,
                                                   (unsigned int)&v23 + 4,
                                                   (__int64)v39,
                                                   (__int64)&v23);
    wil::details::NtStatusToHr(WnfStateData, v11);
    if ( (_DWORD)WnfStateData )
    {
      v12 = 0;
      v23 = 0LL;
    }
    else
    {
      v12 = v23;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v28, v39, v12, 0x1000uLL);
    if ( v33 )
      break;
    v24 = 0LL;
    *(_QWORD *)&v26 = &v24;
    *((_QWORD *)&v26 + 1) = &v25;
    v27 = v28;
    v35 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v38 = &v35;
    v36 = v26;
    v37 = v28;
    v15 = wil::details_abi::RawUsageIndex::Iterate(a3, v34);
    if ( v32 )
    {
      updated = wil_details_NtUpdateWnfStateData((_DWORD)v7, v29, (int)v30 - (int)v29, v16, v21, HIDWORD(v23), 1);
      if ( updated == -1073741823 )
      {
        ++v4;
        v15 = 0;
        goto LABEL_7;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData((_DWORD)v7, v29, v30 - v29, v19, v22, 0, 0);
    }
    v7 = (wil::details_abi *)((char *)v7 + 8);
    v25 = v24;
LABEL_7:
    v17 = v31;
    v31 = 0LL;
    if ( v17 )
      DirectUI::HFree(v17, v14);
    if ( v15 || v7 >= v5 || v4 >= 0x32 )
      return;
  }
  v20 = v31;
  v31 = 0LL;
  if ( v20 )
    DirectUI::HFree(v20, v13);
}
