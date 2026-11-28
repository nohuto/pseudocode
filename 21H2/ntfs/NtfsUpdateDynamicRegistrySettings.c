/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C01B3520
 * Callers:
 *     DriverEntry @ 0x1C0297A80 (DriverEntry.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_d @ 0x1C0045240 (WPP_SF_d.c)
 *     NtfsForEachVcb @ 0x1C00FE7D4 (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B484 (NtfsCheckpointForLogFileFull.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1C01B4A20 (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsQueryValueKey @ 0x1C01B4A98 (NtfsQueryValueKey.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1C01B4D8C (NtfsInitializeCompatibilityModeKeyPath.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v2; // r14
  int v3; // edi
  unsigned int v4; // r12d
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // edi
  unsigned int v9; // r15d
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // r13d
  unsigned int v13; // edx
  int v14; // r14d
  unsigned int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned __int64 v22; // r12
  int v23; // eax
  __int64 v24; // rdi
  _BYTE v25[4]; // [rsp+40h] [rbp-3C8h] BYREF
  int ValueKeyWithFallBack; // [rsp+44h] [rbp-3C4h]
  int v27; // [rsp+48h] [rbp-3C0h] BYREF
  PVOID P; // [rsp+50h] [rbp-3B8h] BYREF
  __int128 v29; // [rsp+58h] [rbp-3B0h] BYREF
  char v30; // [rsp+68h] [rbp-3A0h]
  char v31; // [rsp+69h] [rbp-39Fh]
  char v32; // [rsp+6Ah] [rbp-39Eh]
  char v33; // [rsp+6Bh] [rbp-39Dh]
  char v34; // [rsp+6Ch] [rbp-39Ch]
  char v35; // [rsp+6Dh] [rbp-39Bh]
  char v36; // [rsp+6Eh] [rbp-39Ah]
  char v37; // [rsp+6Fh] [rbp-399h]
  char v38; // [rsp+70h] [rbp-398h]
  char v39; // [rsp+71h] [rbp-397h]
  char v40; // [rsp+72h] [rbp-396h]
  char v41; // [rsp+73h] [rbp-395h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-390h] BYREF
  __int128 v43; // [rsp+88h] [rbp-380h] BYREF
  _BYTE *v44; // [rsp+98h] [rbp-370h] BYREF
  unsigned int v45; // [rsp+A0h] [rbp-368h]
  unsigned int v46; // [rsp+A4h] [rbp-364h]
  __int64 v47; // [rsp+A8h] [rbp-360h]
  int v48; // [rsp+B0h] [rbp-358h]
  int v49; // [rsp+B4h] [rbp-354h]
  int v50; // [rsp+B8h] [rbp-350h]
  int v51; // [rsp+BCh] [rbp-34Ch]
  unsigned int v52; // [rsp+C0h] [rbp-348h]
  int v53; // [rsp+C4h] [rbp-344h]
  int v54; // [rsp+C8h] [rbp-340h]
  int v55; // [rsp+CCh] [rbp-33Ch]
  int v56; // [rsp+D0h] [rbp-338h]
  unsigned int v57; // [rsp+D4h] [rbp-334h]
  int v58; // [rsp+D8h] [rbp-330h]
  unsigned int v59; // [rsp+DCh] [rbp-32Ch]
  unsigned int v60; // [rsp+E0h] [rbp-328h]
  int v61; // [rsp+E4h] [rbp-324h]
  int v62; // [rsp+E8h] [rbp-320h]
  int v63; // [rsp+ECh] [rbp-31Ch]
  int v64; // [rsp+F0h] [rbp-318h]
  __int128 v65; // [rsp+F8h] [rbp-310h] BYREF
  int v66; // [rsp+108h] [rbp-300h]
  int v67; // [rsp+10Ch] [rbp-2FCh]
  _OWORD v68[2]; // [rsp+110h] [rbp-2F8h] BYREF
  __int64 v69; // [rsp+130h] [rbp-2D8h]
  _BYTE v70[496]; // [rsp+140h] [rbp-2C8h] BYREF
  char v71; // [rsp+330h] [rbp-D8h] BYREF

  memset(v70, 0, sizeof(v70));
  v44 = v70;
  memset(v68, 0, sizeof(v68));
  v69 = 0LL;
  v33 = 0;
  DestinationString = 0LL;
  v43 = 0LL;
  v29 = 0LL;
  v27 = 156;
  P = &v71;
  v25[0] = 0;
  v53 = 0;
  v32 = 0;
  v64 = 0;
  v37 = 0;
  v49 = 0;
  v45 = 0;
  v46 = 16;
  v38 = 0;
  v47 = 1LL;
  v39 = 0;
  v52 = 1;
  v40 = 0;
  v34 = 0;
  v55 = 0;
  v35 = 0;
  v50 = 70;
  v51 = 8;
  v67 = 100000;
  v66 = 25;
  v30 = 0;
  v31 = 0;
  v61 = 0;
  v36 = 0;
  v54 = -2147483645;
  v57 = 0;
  v62 = 0;
  v63 = 0;
  v48 = 65534;
  v41 = 0;
  v1 = NtfsInitializeTopLevelIrp((__int64)v68, 0, 0LL);
  memset(v70, 0, sizeof(v70));
  if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v44) >= 0 )
  {
    v2 = (__int64)v44;
    NtfsUpdateIrpContextWithTopLevel((__int64)v44, v1);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
    v65 = *(_OWORD *)L"fh";
    v3 = NtfsInitializeCompatibilityModeKeyPath();
    if ( v3 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, &NtfsCompatibilityModeKeyPath);
      v43 = *(_OWORD *)L"z|";
      v4 = 2;
      do
      {
        if ( v3 == -1073741432 )
          NtfsCheckpointForLogFileFull(v2);
        if ( v2 )
          NtfsPreRequestProcessingExtend(v2, v3);
        *((_QWORD *)&v29 + 1) = L"DisableDeleteNotification";
        LODWORD(v29) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v43,
                                       (unsigned int)&v29,
                                       (unsigned int)&v27,
                                       (__int64)&P,
                                       (__int64)v25),
              ValueKeyWithFallBack >= 0) )
        {
          v53 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v29 + 1) = L"DisableDeleteNotificationDrain";
        LODWORD(v29) = 4063292;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack >= 0 )
          v64 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v29 + 1) = L"NtfsDisable8dot3NameCreation";
        LODWORD(v29) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v43,
                                       (unsigned int)&v29,
                                       (unsigned int)&v27,
                                       (__int64)&P,
                                       (__int64)v25),
              ValueKeyWithFallBack >= 0) )
        {
          v4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v4 > 3 )
          v4 = 2;
        *((_QWORD *)&v29 + 1) = L"NtfsDisableLastAccessUpdate";
        LODWORD(v29) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v43,
                                   (unsigned int)&v29,
                                   (unsigned int)&v27,
                                   (__int64)&P,
                                   (__int64)v25);
          if ( ValueKeyWithFallBack >= 0 )
            v54 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
        }
        else
        {
          v54 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
          dword_1C0097754 |= 0x40000000u;
        }
        *((_QWORD *)&v29 + 1) = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
        LODWORD(v29) = 6029402;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack >= 0 )
          v57 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v29 + 1) = L"NtfsForceReadOnlyMount";
        LODWORD(v29) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack < 0 )
          v58 = 0;
        else
          v58 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v29 + 1) = L"NtfsDisableFileMetadataOptimization";
        LODWORD(v29) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v43,
                                       (unsigned int)&v29,
                                       (unsigned int)&v27,
                                       (__int64)&P,
                                       (__int64)v25),
              ValueKeyWithFallBack >= 0) )
        {
          v49 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v29 + 1) = L"NtfsDisableCompressionLimit";
        LODWORD(v29) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v43,
                                       (unsigned int)&v29,
                                       (unsigned int)&v27,
                                       (__int64)&P,
                                       (__int64)v25),
              ValueKeyWithFallBack >= 0) )
        {
          v45 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v5 = v45;
        if ( v45 > 1 )
          v5 = 0;
        v45 = v5;
        *((_QWORD *)&v29 + 1) = L"NtfsDisableSpotCorruptionHandling";
        LODWORD(v29) = 4456514;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v43,
                                       (unsigned int)&v29,
                                       (unsigned int)&v27,
                                       (__int64)&P,
                                       (__int64)v25),
              ValueKeyWithFallBack >= 0) )
        {
          v46 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v29 + 1) = L"NtfsBypassSpotCorruptionHandlingOnCritical";
        LODWORD(v29) = 5636180;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v43,
                                       (unsigned int)&v29,
                                       (unsigned int)&v27,
                                       (__int64)&P,
                                       (__int64)v25),
              ValueKeyWithFallBack >= 0) )
        {
          LODWORD(v47) = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v6 = v47;
        if ( (unsigned int)v47 > 0xF )
          v6 = 1;
        LODWORD(v47) = v6;
        *((_QWORD *)&v29 + 1) = L"NtfsMaxFspWorkerThreadsPerVolume";
        LODWORD(v29) = 4325440;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v7 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          HIDWORD(v47) = v7;
          if ( v7 )
          {
            if ( v7 >= 4 )
            {
              if ( v7 > 0x3E8 )
                v7 = 1000;
              HIDWORD(v47) = v7;
            }
            else
            {
              HIDWORD(v47) = 4;
            }
          }
          else
          {
            HIDWORD(v47) = 10;
          }
          v34 = 1;
        }
        *((_QWORD *)&v29 + 1) = L"NtfsMinTrimTotalSize";
        LODWORD(v29) = 2752552;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack < 0 )
        {
          v8 = 0x100000;
        }
        else
        {
          v8 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v8 < 0x200000 )
            v8 = 0x200000;
        }
        *((_QWORD *)&v29 + 1) = L"NtfsMaxTrimTotalSize";
        LODWORD(v29) = 2752552;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack < 0 )
        {
          v9 = 0x40000000;
        }
        else
        {
          v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v9 < NtfsMinTrimTotalSize )
            v9 = NtfsMinTrimTotalSize;
        }
        *((_QWORD *)&v29 + 1) = L"NtfsTrimListLengthThreshold";
        LODWORD(v29) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack < 0 )
        {
          v59 = 100000;
        }
        else
        {
          v59 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v59 < 0x2710 )
            goto LABEL_65;
        }
        v31 = 1;
LABEL_65:
        *((_QWORD *)&v29 + 1) = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
        LODWORD(v29) = 5767254;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack < 0 )
          v60 = 60000;
        else
          v60 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v29 + 1) = L"NtfsDisableTrueAsyncCachedReads";
        LODWORD(v29) = 4194366;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v55 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v35 = 1;
        }
        *((_QWORD *)&v29 + 1) = L"NtfsFileMetadataOptimizationThreshold";
        LODWORD(v29) = 4980810;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v50 = v10;
          if ( v10 >= 0xA )
          {
            if ( v10 > 0x5A )
              v10 = 90;
            v50 = v10;
          }
          else
          {
            v50 = 10;
          }
        }
        *((_QWORD *)&v29 + 1) = L"NtfsMaxFileMetadataOptimizationThread";
        LODWORD(v29) = 4980810;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v51 = v11;
          if ( v11 )
          {
            if ( v11 > 0x3E8 )
              v11 = 1000;
            v51 = v11;
          }
          else
          {
            v51 = 1;
          }
        }
        *((_QWORD *)&v29 + 1) = L"NtfsEnableDirectAccess";
        LODWORD(v29) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v61 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v36 = 1;
        }
        *((_QWORD *)&v29 + 1) = L"NtfsEnableDirCaseSensitivity";
        LODWORD(v29) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack >= 0 )
          v62 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v29 + 1) = L"NtfsAllowQueryFreeSpaceConsiderPool";
        LODWORD(v29) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack >= 0 )
          v63 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v29 + 1) = L"AllowHardLinkWithNoAccess";
        LODWORD(v29) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
        if ( ValueKeyWithFallBack < 0
          && (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v43,
                                       (unsigned int)&v29,
                                       (unsigned int)&v27,
                                       (__int64)&P,
                                       (__int64)v25),
              ValueKeyWithFallBack < 0) )
        {
          v56 = 0;
        }
        else
        {
          v56 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v29 + 1) = L"NtfsLockSystemFilePages";
        LODWORD(v29) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v43,
                                       (unsigned int)&v29,
                                       (unsigned int)&v27,
                                       (__int64)&P,
                                       (__int64)v25),
              ValueKeyWithFallBack >= 0) )
        {
          v52 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v12 = v52;
        if ( v52 > 3 )
          v12 = 1;
        v52 = v12;
        *((_QWORD *)&v29 + 1) = L"NtfsMaxCachedRuns";
        LODWORD(v29) = 2359330;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v43,
                                 (unsigned int)&v29,
                                 (unsigned int)&v27,
                                 (__int64)&P,
                                 (__int64)v25);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v48 = v13;
          if ( v13 )
          {
            if ( v13 >= 0x2328 )
            {
              if ( v13 > 0xFFFE )
                v13 = 65534;
              v48 = v13;
            }
            else
            {
              v48 = 9000;
            }
          }
          else
          {
            v48 = 65534;
          }
        }
        byte_1C009788A = 0;
        *((_QWORD *)&v29 + 1) = L"DisallowInvalidReparsePoint";
        LODWORD(v29) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&DestinationString, &v29, &v27, &P, v25);
        if ( ValueKeyWithFallBack >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
          byte_1C009788A = 1;
        v14 = 0;
        *((_QWORD *)&v29 + 1) = L"EnforceDirectoryChangeNotificationPermissionCheck";
        LODWORD(v29) = 6553698;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v43,
                                       (unsigned int)&v29,
                                       (unsigned int)&v27,
                                       (__int64)&P,
                                       (__int64)v25),
              ValueKeyWithFallBack >= 0) )
        {
          v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v33 = 1;
        v15 = dword_1C0097350;
        if ( v53 == 1 )
        {
          if ( (dword_1C0097350 & 0x80000) != 0 )
            goto LABEL_117;
          v15 = dword_1C0097350 | 0x80000;
        }
        else
        {
          if ( (dword_1C0097350 & 0x80000) == 0 )
            goto LABEL_117;
          v15 = dword_1C0097350 & 0xFFF7FFFF;
        }
        dword_1C0097350 = v15;
        v32 = 1;
LABEL_117:
        if ( v64 == 1 )
          v16 = v15 | 0x20000;
        else
          v16 = v15 & 0xFFFDFFFF;
        dword_1C0097350 = v16;
        if ( dword_1C0097054 != v4 )
        {
          dword_1C0097054 = v4;
          v37 = 1;
        }
        dword_1C0097754 = v54;
        qword_1C0097758 = (unsigned __int64)v57 << 30;
        if ( v58 )
          v17 = v16 | 0x10;
        else
          v17 = v16 & 0xFFFFFFEF;
        dword_1C0097350 = v17;
        if ( (v49 & 1) != 0 )
          v18 = v17 | 4;
        else
          v18 = v17 & 0xFFFFFFFB;
        dword_1C0097350 = v18;
        if ( (v49 & 2) != 0 )
          v19 = v18 | 8;
        else
          v19 = v18 & 0xFFFFFFF7;
        dword_1C0097350 = v19;
        if ( v45 == 1 )
          v20 = v19 | 0x200;
        else
          v20 = v19 & 0xFFFFFDFF;
        dword_1C0097350 = v20;
        if ( v46 > 0xF )
          v46 = (v20 >> 14) & 1;
        if ( dword_1C0097058 != v46 )
        {
          dword_1C0097058 = v46;
          v38 = 1;
        }
        if ( dword_1C009705C != (_DWORD)v47 )
        {
          dword_1C009705C = v47;
          v39 = 1;
        }
        if ( v34 && a1 && dword_1C0097740 != HIDWORD(v47) )
        {
          dword_1C0097740 = HIDWORD(v47);
          dword_1C0097750 = HIDWORD(v47) < 0x2EE ? 1000 : 2000;
        }
        if ( NtfsMaxTrimTotalSize < v8 )
        {
          v8 = NtfsMaxTrimTotalSize;
          v30 = 1;
        }
        v21 = NtfsMinTrimTotalSize;
        if ( NtfsMinTrimTotalSize == v8 )
        {
          v22 = (unsigned __int64)v44;
        }
        else
        {
          v22 = (unsigned __int64)v44;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!v44 || (*((_DWORD *)v44 + 4) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xBu,
              (__int64)&WPP_de65ce561eaf382c3ca825aa2cdebfe6_Traceguids,
              v8);
          }
          v21 = v8;
          NtfsMinTrimTotalSize = v8;
          v30 = 1;
        }
        if ( v9 < v21 )
          v9 = v21;
        if ( NtfsMaxTrimTotalSize != v9 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!v22 || (*(_DWORD *)(v22 + 16) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              (__int64)&WPP_de65ce561eaf382c3ca825aa2cdebfe6_Traceguids,
              v9);
          }
          NtfsMaxTrimTotalSize = v9;
          v30 = 1;
        }
        if ( v31 )
          NtfsTrimListLengthThreshold = v59;
        NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v60 / (unsigned int)dword_1C0097050;
        if ( v35 )
        {
          if ( v55 )
          {
            if ( v55 == 1 )
              LOBYTE(word_1C0097760) = 1;
          }
          else
          {
            LOBYTE(word_1C0097760) = 0;
          }
        }
        if ( v50 != dword_1C0097744 )
          dword_1C0097744 = v50;
        if ( v51 != dword_1C0097534 )
          dword_1C0097534 = v51;
        if ( v67 != dword_1C0097748 )
          dword_1C0097748 = 100000;
        if ( v66 != dword_1C009774C )
          dword_1C009774C = 25;
        if ( v36 )
          HIBYTE(word_1C0097760) = v61 != 0;
        dword_1C0097764 = v62;
        if ( v63 )
        {
          if ( dword_1C0097350 >= 0 )
          {
            v23 = dword_1C0097350 | 0x80000000;
LABEL_187:
            dword_1C0097350 = v23;
          }
        }
        else if ( dword_1C0097350 < 0 )
        {
          v23 = dword_1C0097350 & 0x7FFFFFFF;
          goto LABEL_187;
        }
        byte_1C0097762 = v56 == 1;
        if ( dword_1C0097884 != v12 )
        {
          dword_1C0097884 = v12;
          v40 = 1;
        }
        if ( word_1C0097888 != (_WORD)v48 )
        {
          word_1C0097888 = v48;
          v41 = 1;
        }
        byte_1C009788B = v14 != 0;
        ExReleaseResourceLite(&Resource);
        v33 = 0;
        if ( a1 )
        {
          v24 = (__int64)v44;
          if ( v32 )
            NtfsForEachVcb(
              (__int64)v44,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateDeleteNotificationVolumeSetting,
              0LL,
              0,
              0);
          if ( v30 )
            NtfsForEachVcb(
              v24,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateTrimLimitsVolumeSetting,
              0LL,
              0,
              0);
          if ( v37 )
            NtfsForEachVcb(
              v24,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateShortNameCreationVolumeSetting,
              0LL,
              0,
              0);
          if ( v38 || v39 )
            NtfsForEachVcb(
              v24,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateCorruptionHandlingVolumeSetting,
              0LL,
              0,
              0);
          if ( v40 )
            NtfsForEachVcb(
              v24,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateLockSystemFilePagesVolumeSetting,
              0LL,
              1,
              0);
          if ( v41 )
            NtfsForEachVcb(
              v24,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateVcbStateToReloadClusters,
              0LL,
              0,
              0);
        }
        v2 = (__int64)v44;
        NtfsExtendedCompleteRequestInternal((__int64)v44, 0LL, 0, 0LL, 1);
        v3 = ValueKeyWithFallBack;
        v4 = 2;
      }
      while ( ValueKeyWithFallBack == -1073741608 || ValueKeyWithFallBack == -1073741432 );
    }
    if ( v25[0] )
      ExFreePoolWithTag(P, 0);
    ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
    KeLeaveCriticalRegion();
  }
}
