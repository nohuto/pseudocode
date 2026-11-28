/*
 * XREFs of HidpEtwRundown @ 0x1C0019ABC
 * Callers:
 *     HidClassEtwEnableCallback @ 0x1C00118B8 (HidClassEtwEnableCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0010080 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0010650 (WPP_RECORDER_SF_qdd.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C0011A28 (McTemplateK0_EtwWriteTransfer.c)
 *     memset @ 0x1C00142C0 (memset.c)
 */

void __fastcall HidpEtwRundown(char a1)
{
  char *v2; // rdi
  unsigned int v3; // r15d
  KIRQL v4; // al
  unsigned __int64 v5; // rbx
  KIRQL v6; // r13
  unsigned int v7; // edx
  unsigned int v8; // r14d
  char *PoolWithTag; // rax
  int v10; // edx
  int v11; // r8d
  void *v12; // rax
  void *v13; // rcx
  void *v14; // rcx
  int v15; // r8d
  void *v16; // rax
  void *v17; // rcx
  int v18; // r8d
  void *v19; // rax
  void *v20; // rcx
  int v21; // r8d
  void *v22; // rax
  void *v23; // r8
  int v24; // ecx
  void *v25; // rax
  unsigned int v26; // r8d
  int v27; // ecx
  int v28; // ecx
  int v29; // eax
  __int64 v30; // rdx
  char *v31; // rcx
  unsigned int v32; // [rsp+48h] [rbp-C0h] BYREF
  int v33; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v34; // [rsp+50h] [rbp-B8h] BYREF
  __int64 ActivityId; // [rsp+58h] [rbp-B0h] BYREF
  GUID ActivityId_8; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-90h] BYREF
  __int64 *p_ActivityId; // [rsp+88h] [rbp-80h]
  __int64 v39; // [rsp+90h] [rbp-78h]
  unsigned __int64 v40; // [rsp+98h] [rbp-70h]
  __int64 v41; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v42; // [rsp+A8h] [rbp-60h]
  __int64 v43; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v44; // [rsp+B8h] [rbp-50h]
  __int64 v45; // [rsp+C0h] [rbp-48h]
  void *v46; // [rsp+C8h] [rbp-40h]
  int v47; // [rsp+D0h] [rbp-38h]
  int v48; // [rsp+D4h] [rbp-34h]
  void *v49; // [rsp+D8h] [rbp-30h]
  int v50; // [rsp+E0h] [rbp-28h]
  int v51; // [rsp+E4h] [rbp-24h]
  void *v52; // [rsp+E8h] [rbp-20h]
  int v53; // [rsp+F0h] [rbp-18h]
  int v54; // [rsp+F4h] [rbp-14h]
  void *v55; // [rsp+F8h] [rbp-10h]
  int v56; // [rsp+100h] [rbp-8h]
  int v57; // [rsp+104h] [rbp-4h]
  void *v58; // [rsp+108h] [rbp+0h]
  int v59; // [rsp+110h] [rbp+8h]
  int v60; // [rsp+114h] [rbp+Ch]
  unsigned int *v61; // [rsp+118h] [rbp+10h]
  __int64 v62; // [rsp+120h] [rbp+18h]
  unsigned __int64 v63; // [rsp+128h] [rbp+20h]
  __int64 v64; // [rsp+130h] [rbp+28h]
  __int64 v65; // [rsp+138h] [rbp+30h]
  int v66; // [rsp+140h] [rbp+38h]
  int v67; // [rsp+144h] [rbp+3Ch]
  unsigned __int64 v68; // [rsp+148h] [rbp+40h]
  __int64 v69; // [rsp+150h] [rbp+48h]
  int *v70; // [rsp+158h] [rbp+50h]
  __int64 v71; // [rsp+160h] [rbp+58h]
  __int64 *v72; // [rsp+168h] [rbp+60h]
  __int64 v73; // [rsp+170h] [rbp+68h]
  unsigned __int64 v74; // [rsp+178h] [rbp+70h]
  __int64 v75; // [rsp+180h] [rbp+78h]
  unsigned __int64 v76; // [rsp+188h] [rbp+80h]
  __int64 v77; // [rsp+190h] [rbp+88h]
  unsigned __int64 v78; // [rsp+198h] [rbp+90h]
  __int64 v79; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v80; // [rsp+1A8h] [rbp+A0h]
  __int64 v81; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v82; // [rsp+1B8h] [rbp+B0h]
  __int64 v83; // [rsp+1C0h] [rbp+B8h]
  unsigned __int64 v84; // [rsp+1C8h] [rbp+C0h]
  int v85; // [rsp+1D0h] [rbp+C8h]
  int v86; // [rsp+1D4h] [rbp+CCh]
  char *v87; // [rsp+1D8h] [rbp+D0h]
  unsigned int v88; // [rsp+1E0h] [rbp+D8h]
  int v89; // [rsp+1E4h] [rbp+DCh]

  ActivityId = 0LL;
  LODWORD(v34) = 0;
  v2 = 0LL;
  v33 = 0;
  v32 = 0;
  v3 = 0;
  ActivityId_8 = 0LL;
  EtwActivityIdControl(3u, &ActivityId_8);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0_EtwWriteTransfer(MS_HIDCLASS_ETW_PROVIDER_Context, &HIDCLASS_ETW_EVENT_RUNDOWN_START, &ActivityId_8);
  v4 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  v5 = allFdoExtensions;
  v6 = v4;
  while ( v5 )
  {
    v7 = *(_DWORD *)(v5 + 168);
    v8 = 68 * v7;
    v32 = v7;
    if ( v7 > v3 )
    {
      if ( v2 )
        ExFreePoolWithTag(v2, 0);
      PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x43646948u);
      v2 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, v8);
      if ( !v2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v10) = 2;
          WPP_RECORDER_SF_qdd(
            *(_QWORD *)(v5 + 680),
            v10,
            3,
            75,
            (__int64)&WPP_56896a12bf0c3c48c619c1319d1721e3_Traceguids,
            *(_QWORD *)v5,
            v32,
            v8);
        }
        break;
      }
      v7 = v32;
    }
    UserData.Ptr = v5;
    v3 = v7;
    *(_QWORD *)&UserData.Size = 8LL;
    ActivityId = **(_QWORD **)(*(_QWORD *)v5 + 64LL);
    p_ActivityId = &ActivityId;
    v40 = v5 + 108;
    v42 = v5 + 110;
    v44 = v5 + 112;
    v39 = 8LL;
    v41 = 2LL;
    v43 = 2LL;
    v45 = 2LL;
    if ( *(_QWORD *)(v5 + 48) )
      v11 = *(_DWORD *)(v5 + 24);
    else
      v11 = 2;
    v12 = *(void **)(v5 + 16);
    v13 = &unk_1C0022A4C;
    v47 = v11;
    v48 = 0;
    if ( v12 )
      v13 = v12;
    v46 = v13;
    v14 = *(void **)(v5 + 32);
    if ( v14 )
      v15 = *(_DWORD *)(v5 + 40);
    else
      v15 = 2;
    v50 = v15;
    v16 = &unk_1C0022A4C;
    v51 = 0;
    if ( v14 )
      v16 = v14;
    v49 = v16;
    v17 = *(void **)(v5 + 48);
    if ( v17 )
      v18 = *(_DWORD *)(v5 + 56);
    else
      v18 = 2;
    v53 = v18;
    v19 = &unk_1C0022A4C;
    v54 = 0;
    if ( v17 )
      v19 = v17;
    v52 = v19;
    v20 = *(void **)(v5 + 64);
    if ( v20 )
      v21 = *(_DWORD *)(v5 + 72);
    else
      v21 = 2;
    v56 = v21;
    v22 = &unk_1C0022A4C;
    v57 = 0;
    if ( v20 )
      v22 = v20;
    v55 = v22;
    v23 = *(void **)(v5 + 80);
    if ( v23 )
      v24 = *(_DWORD *)(v5 + 88);
    else
      v24 = 2;
    v60 = 0;
    v25 = &unk_1C0022A4C;
    v59 = v24;
    v62 = 4LL;
    if ( v23 )
      v25 = v23;
    v64 = 4LL;
    v58 = v25;
    v26 = 0;
    v61 = &v32;
    v63 = v5 + 144;
    v27 = *(_DWORD *)(v5 + 144);
    v65 = *(_QWORD *)(v5 + 136);
    v68 = v5 + 364;
    v67 = 0;
    v66 = v27;
    v69 = 4LL;
    v28 = *(_DWORD *)(v5 + 4LL * *(unsigned int *)(v5 + 1584) + 1556);
    v70 = &v33;
    v33 = v28;
    v71 = 4LL;
    v29 = *(_DWORD *)(v5 + 248);
    v86 = 0;
    LODWORD(v34) = v29;
    v72 = &v34;
    v74 = v5 + 2016;
    v76 = v5 + 1976;
    v78 = v5 + 1984;
    v80 = v5 + 1992;
    v82 = v5 + 2000;
    v73 = 4LL;
    v75 = 8LL;
    v77 = 8LL;
    v79 = 8LL;
    v81 = 8LL;
    v83 = 8LL;
    v84 = v5 + 2008;
    v85 = 8;
    if ( v7 )
    {
      do
      {
        v30 = *(_QWORD *)(v5 + 152) + 400LL * v26;
        v31 = &v2[68 * v26];
        *(_DWORD *)v31 = *(_DWORD *)v30;
        *((_WORD *)v31 + 2) = *(_WORD *)(v30 + 8);
        *((_WORD *)v31 + 3) = *(_WORD *)(v30 + 10);
        *((_DWORD *)v31 + 2) = *(_DWORD *)(v30 + 328);
        *(_QWORD *)(v31 + 12) = *(_QWORD *)(v30 + 336);
        *(_QWORD *)(v31 + 20) = *(_QWORD *)(v30 + 352);
        *(_QWORD *)(v31 + 28) = *(_QWORD *)(v30 + 360);
        *(_QWORD *)(v31 + 36) = *(_QWORD *)(v30 + 368);
        *(_QWORD *)(v31 + 44) = *(_QWORD *)(v30 + 376);
        *(_QWORD *)(v31 + 52) = *(_QWORD *)(v30 + 384);
        *(_QWORD *)(v31 + 60) = *(_QWORD *)(v30 + 392);
        if ( a1 )
          _InterlockedExchange64((volatile __int64 *)(v30 + 392), 0LL);
        ++v26;
      }
      while ( v26 < v32 );
    }
    v89 = 0;
    v87 = v2;
    v88 = v8;
    EtwWrite(
      MS_HIDCLASS_ETW_PROVIDER_Context[0],
      &HIDCLASS_ETW_EVENT_DEVICE_INFORMATION_V1,
      &ActivityId_8,
      0x17u,
      &UserData);
    if ( a1 )
      _InterlockedExchange64((volatile __int64 *)(v5 + 2008), 0LL);
    v5 = *(_QWORD *)(v5 + 496);
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v6);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0_EtwWriteTransfer(MS_HIDCLASS_ETW_PROVIDER_Context, &HIDCLASS_ETW_EVENT_RUNDOWN_COMPLETE, &ActivityId_8);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
}
