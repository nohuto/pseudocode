/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180094AE8
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x18009436C (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x180092BD0 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180093BE8 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180094E14 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     wil_details_NtUpdateWnfStateData @ 0x180095F88 (wil_details_NtUpdateWnfStateData.c)
 *     __chkstk_1 @ 0x1800B6CF3 (__chkstk_1.c)
 *     wil_details_NtQueryWnfStateData @ 0x1800E392C (wil_details_NtQueryWnfStateData.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800E96C8 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800E9B50 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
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
  unsigned int WnfStateData; // ebx
  int v11; // edx
  unsigned int v12; // eax
  char v13; // bl
  int v14; // r9d
  int updated; // eax
  int v16; // r9d
  void *v17; // rcx
  void *v18; // rcx
  int v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+20h] [rbp-E0h]
  __int128 v21; // [rsp+40h] [rbp-C0h]
  _BYTE v22[8]; // [rsp+58h] [rbp-A8h] BYREF
  void **v23; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+68h] [rbp-98h]
  _BYTE *v25; // [rsp+78h] [rbp-88h]
  void ***v26; // [rsp+C8h] [rbp-38h]
  int v27; // [rsp+D0h] [rbp-30h] BYREF
  int v28; // [rsp+D4h] [rbp-2Ch] BYREF
  __int64 v29; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v31[24]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v32; // [rsp+108h] [rbp+8h]
  __int64 v33; // [rsp+110h] [rbp+10h]
  void *v34; // [rsp+120h] [rbp+20h]
  char v35; // [rsp+128h] [rbp+28h]
  char v36; // [rsp+129h] [rbp+29h]
  _BYTE v37[4096]; // [rsp+130h] [rbp+30h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v30 = 0LL;
  v7 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v31,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v27 = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData((_DWORD)v7, v8, v9, (unsigned int)&v28, (__int64)v37, (__int64)&v27);
    wil::details::NtStatusToHr((wil::details *)WnfStateData, v11);
    if ( WnfStateData )
    {
      v12 = 0;
      v28 = 0;
      v27 = 0;
    }
    else
    {
      v12 = v27;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v31, v37, v12, 0x1000uLL);
    if ( v36 )
      break;
    v29 = 0LL;
    *(_QWORD *)&v21 = &v29;
    *((_QWORD *)&v21 + 1) = &v30;
    v23 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v26 = &v23;
    v24 = v21;
    v25 = v31;
    v13 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v22);
    if ( v35 )
    {
      updated = wil_details_NtUpdateWnfStateData((_DWORD)v7, v32, (int)v33 - (int)v32, v14, v19, v28, 1);
      if ( updated == -1073741823 )
      {
        ++v4;
        v13 = 0;
        goto LABEL_11;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData((_DWORD)v7, v32, v33 - v32, v16, v20, 0, 0);
    }
    v7 = (wil::details_abi *)((char *)v7 + 8);
    v30 = v29;
LABEL_11:
    v17 = v34;
    v34 = 0LL;
    if ( v17 )
      MemoryFree(v17);
    if ( v13 || v7 >= v5 || v4 >= 0x32 )
      return;
  }
  v18 = v34;
  v34 = 0LL;
  if ( v18 )
    MemoryFree(v18);
}
