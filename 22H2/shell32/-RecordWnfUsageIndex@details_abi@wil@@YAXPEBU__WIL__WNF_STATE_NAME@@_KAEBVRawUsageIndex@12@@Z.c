/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800694A0
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x18008EC60 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180069234 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18008F1A8 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1800C2558 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800D0964 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     wil_details_NtQueryWnfStateData @ 0x180120564 (wil_details_NtQueryWnfStateData.c)
 *     wil_details_NtUpdateWnfStateData @ 0x1801205EC (wil_details_NtUpdateWnfStateData.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v5; // rdi
  wil::details_abi *v6; // r15
  unsigned __int64 v7; // r14
  char v8; // r9
  int v9; // r8d
  __int16 v10; // cx
  unsigned int WnfStateData; // ebx
  int v12; // edx
  unsigned int v13; // eax
  void *v14; // rdx
  char v15; // bl
  int v16; // r9d
  DirectUI *v17; // rcx
  int updated; // eax
  int v19; // r9d
  DirectUI *v20; // rcx
  int v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+20h] [rbp-E0h]
  __int128 v23; // [rsp+40h] [rbp-C0h]
  __int16 v24; // [rsp+60h] [rbp-A0h] BYREF
  char v25; // [rsp+62h] [rbp-9Eh]
  int v26; // [rsp+64h] [rbp-9Ch]
  __int16 v27; // [rsp+68h] [rbp-98h]
  __int128 v28; // [rsp+70h] [rbp-90h]
  _BYTE v29[8]; // [rsp+80h] [rbp-80h] BYREF
  void **v30; // [rsp+88h] [rbp-78h] BYREF
  __int128 v31; // [rsp+90h] [rbp-70h]
  _WORD *v32; // [rsp+A0h] [rbp-60h]
  void ***v33; // [rsp+F0h] [rbp-10h]
  int v34; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v35; // [rsp+100h] [rbp+0h] BYREF
  _WORD v36[2]; // [rsp+110h] [rbp+10h] BYREF
  char v37; // [rsp+114h] [rbp+14h]
  __int16 v38; // [rsp+116h] [rbp+16h]
  char v39; // [rsp+118h] [rbp+18h]
  unsigned __int64 Size; // [rsp+120h] [rbp+20h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  __int128 v42; // [rsp+130h] [rbp+30h]
  DirectUI *v43; // [rsp+140h] [rbp+40h]
  __int16 v44; // [rsp+148h] [rbp+48h]
  char v45; // [rsp+14Ah] [rbp+4Ah]
  __int64 v46; // [rsp+150h] [rbp+50h] BYREF
  __int64 v47; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v48[4096]; // [rsp+160h] [rbp+60h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v47 = 0LL;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a3 + 8);
    v9 = *(unsigned __int16 *)(a3 + 6);
    LOBYTE(a2) = *(_BYTE *)(a3 + 4);
    v10 = *(_WORD *)(a3 + 2);
    v36[0] = *(_WORD *)a3;
    v36[1] = v10;
    v37 = (char)a2;
    v38 = v9;
    v39 = v8;
    if ( (_WORD)v9 )
    {
      v24 = v9;
      v25 = v8;
      v26 = 0;
      v27 = 0;
      v28 = 0LL;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v24);
    }
    else
    {
      Size = 0LL;
    }
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0;
    v45 = 0;
    LODWORD(v35) = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData(
                     (_DWORD)v5,
                     (_DWORD)a2,
                     v9,
                     (unsigned int)&v34,
                     (__int64)v48,
                     (__int64)&v35);
    wil::details::NtStatusToHr((wil::details *)WnfStateData, v12);
    if ( WnfStateData )
    {
      v13 = 0;
      LODWORD(v35) = 0;
      v34 = 0;
    }
    else
    {
      v13 = v35;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v36, v48, v13, 0x1000uLL);
    if ( HIBYTE(v44) )
      break;
    v46 = 0LL;
    *(_QWORD *)&v23 = &v46;
    *((_QWORD *)&v23 + 1) = &v47;
    v30 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v31 = v23;
    v32 = v36;
    v33 = &v30;
    v15 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v29);
    if ( (_BYTE)v44 )
    {
      updated = wil_details_NtUpdateWnfStateData((_DWORD)v5, v41, (int)v42 - (int)v41, v16, v21, v34, 1);
      if ( updated == -1073741823 )
      {
        ++v7;
        v15 = 0;
        goto LABEL_9;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData((_DWORD)v5, v41, v42 - v41, v19, v22, 0, 0);
    }
    v5 = (wil::details_abi *)((char *)v5 + 8);
    v47 = v46;
LABEL_9:
    v17 = v43;
    v43 = 0LL;
    if ( v17 )
      DirectUI::HFree(v17, a2);
    if ( v15 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  v20 = v43;
  v43 = 0LL;
  if ( v20 )
    DirectUI::HFree(v20, v14);
}
