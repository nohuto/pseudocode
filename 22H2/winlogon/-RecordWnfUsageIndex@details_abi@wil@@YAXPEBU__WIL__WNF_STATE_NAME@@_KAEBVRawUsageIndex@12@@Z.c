/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1400172AC
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140016DE0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004050 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x140016E6C (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x140016E8C (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x140017480 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1400219B0 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     wil_details_NtQueryWnfStateData @ 0x14003BD68 (wil_details_NtQueryWnfStateData.c)
 *     wil_details_NtUpdateWnfStateData @ 0x14003BDF0 (wil_details_NtUpdateWnfStateData.c)
 *     _alloca_probe @ 0x140047680 (_alloca_probe.c)
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v4; // r15
  unsigned __int64 v5; // r14
  wil::details_abi *v7; // rdi
  __int16 v8; // cx
  char v9; // al
  wil::details *WnfStateData; // rbx
  unsigned int v11; // eax
  char v12; // bl
  int v13; // r9d
  void *v14; // rcx
  int updated; // eax
  int v16; // r9d
  void *v17; // rcx
  int v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v22; // [rsp+54h] [rbp-ACh]
  __int16 v23; // [rsp+56h] [rbp-AAh]
  char v24; // [rsp+58h] [rbp-A8h]
  unsigned __int64 Size; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int128 v27; // [rsp+70h] [rbp-90h]
  void *v28; // [rsp+80h] [rbp-80h]
  __int16 v29; // [rsp+88h] [rbp-78h]
  char v30; // [rsp+8Ah] [rbp-76h]
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+98h] [rbp-68h] BYREF
  __int128 v33; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v34; // [rsp+B0h] [rbp-50h]
  _BYTE v35[8]; // [rsp+C0h] [rbp-40h] BYREF
  void **v36; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-30h]
  _WORD *v38; // [rsp+E0h] [rbp-20h]
  void ***v39; // [rsp+130h] [rbp+30h]
  _WORD v40[2048]; // [rsp+140h] [rbp+40h] BYREF

  v4 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v5 = 0LL;
  v32 = 0LL;
  v7 = this;
  while ( 1 )
  {
    v8 = *(_WORD *)(a3 + 6);
    v21[0] = *(_WORD *)a3;
    v21[1] = *(_WORD *)(a3 + 2);
    v22 = *(_BYTE *)(a3 + 4);
    v9 = *(_BYTE *)(a3 + 8);
    v24 = v9;
    v23 = v8;
    if ( v8 )
    {
      LOWORD(v33) = v8;
      BYTE2(v33) = v9;
      v34 = 0LL;
      DWORD1(v33) = 0;
      WORD4(v33) = 0;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v33);
    }
    else
    {
      Size = 0LL;
    }
    v26 = 0LL;
    v28 = 0LL;
    v27 = 0LL;
    v29 = 0;
    v30 = 0;
    LODWORD(v20[0]) = 4096;
    WnfStateData = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(
                                                   (_DWORD)v7,
                                                   (_DWORD)a2,
                                                   a3,
                                                   (unsigned int)v20 + 4,
                                                   (__int64)v40,
                                                   (__int64)v20);
    wil::details::NtStatusToHr(WnfStateData);
    if ( (_DWORD)WnfStateData )
    {
      v11 = 0;
      v20[0] = 0LL;
    }
    else
    {
      v11 = v20[0];
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v21, v40, v11, (const char *)0x1000);
    if ( HIBYTE(v29) )
      break;
    v31 = 0LL;
    *(_QWORD *)&v33 = &v31;
    *((_QWORD *)&v33 + 1) = &v32;
    *(_QWORD *)&v34 = v21;
    v36 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v39 = &v36;
    v37 = v33;
    v38 = v21;
    v12 = wil::details_abi::RawUsageIndex::Iterate(a3, v35);
    if ( (_BYTE)v29 )
    {
      updated = wil_details_NtUpdateWnfStateData((_DWORD)v7, v26, (int)v27 - (int)v26, v13, v18, HIDWORD(v20[0]), 1);
      if ( updated == -1073741823 )
      {
        ++v5;
        v12 = 0;
        goto LABEL_9;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData((_DWORD)v7, v26, v27 - v26, v16, v19, 0, 0);
    }
    v7 = (wil::details_abi *)((char *)v7 + 8);
    v32 = v31;
LABEL_9:
    v14 = v28;
    v28 = 0LL;
    if ( v14 )
      MemoryFree(v14);
    if ( v12 || v7 >= v4 || v5 >= 0x32 )
      return;
  }
  v17 = v28;
  v28 = 0LL;
  if ( v17 )
    MemoryFree(v17);
}
