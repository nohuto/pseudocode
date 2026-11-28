/*
 * XREFs of TxfInitializeTopsStream @ 0x1C01919AC
 * Callers:
 *     TxfStartRm @ 0x1C018A594 (TxfStartRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0002D60 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0030680 (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C004B8D8 (WPP_SF_sq_guid_.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     WPP_SF_sq_guid_s @ 0x1C005E900 (WPP_SF_sq_guid_s.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddPagingIoToFcb @ 0x1C0135990 (NtfsAddPagingIoToFcb.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     TxfDeleteTxfRmcb @ 0x1C0186884 (TxfDeleteTxfRmcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C0239AE0 (NtfsClearPerFileQuota.c)
 */

void __fastcall TxfInitializeTopsStream(_DWORD *a1, __int64 a2, char a3)
{
  unsigned __int8 v6; // r13
  char v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int i; // ecx
  int v14; // ecx
  LARGE_INTEGER *p_FileSize; // rdi
  unsigned int Attribute; // eax
  int v17; // r9d
  _QWORD *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // r9d
  __int64 *v22; // rdi
  __int64 v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // rdi
  LARGE_INTEGER *v26; // rsi
  int v27; // eax
  int v28; // r9d
  __int64 v29; // r8
  __int64 v30; // rax
  PVOID PoolWithTag; // rax
  _DWORD *v32; // rax
  void *v33; // rdx
  size_t v34; // r9
  size_t v35; // r8
  PVOID v36; // rax
  int v37; // eax
  int v38; // edx
  struct _CC_FILE_SIZES *v39; // rdi
  PFILE_OBJECT *v40; // r13
  __int64 v41; // rcx
  LARGE_INTEGER v42; // rax
  __int64 v43; // rdi
  LARGE_INTEGER v44; // rax
  __int64 v45; // rdi
  LARGE_INTEGER *v46; // r13
  DWORD LowPart; // edx
  __int64 v48; // rcx
  char v49; // al
  char v50; // al
  __int64 v51; // rdi
  __int16 v52; // dx
  _QWORD *v53; // r9
  __int16 v54; // ax
  _WORD *v55; // rcx
  char *v56; // rdx
  __int64 v57; // r12
  _QWORD *v58; // rcx
  int v59; // edi
  int v60; // edi
  __int64 v61; // r8
  __int64 v62; // r9
  int v63; // edi
  signed __int64 QuadPart; // rcx
  signed __int64 *v65; // r8
  signed __int64 *v66; // r10
  signed __int64 v67; // rax
  signed __int64 v68; // rdi
  bool v69; // zf
  signed __int64 v70; // r9
  LARGE_INTEGER *v71; // r9
  signed __int64 v72; // r10
  LARGE_INTEGER v73; // rcx
  unsigned __int64 v74; // rax
  NTSTATUS Status; // edx
  const char *v76; // rdx
  __int64 v77; // rcx
  unsigned int v78; // eax
  __int64 v79; // rdx
  unsigned int j; // eax
  __int64 v81; // rdx
  PLARGE_INTEGER Timeout; // [rsp+88h] [rbp-258h]
  PLARGE_INTEGER Timeouta; // [rsp+88h] [rbp-258h]
  size_t v84; // [rsp+A0h] [rbp-240h]
  size_t v85; // [rsp+A0h] [rbp-240h]
  char v86; // [rsp+D8h] [rbp-208h]
  char v87; // [rsp+D9h] [rbp-207h]
  int v88[2]; // [rsp+E0h] [rbp-200h] BYREF
  char v89; // [rsp+E8h] [rbp-1F8h]
  unsigned __int16 *v90; // [rsp+F0h] [rbp-1F0h] BYREF
  unsigned int v91; // [rsp+F8h] [rbp-1E8h]
  char v92; // [rsp+FCh] [rbp-1E4h]
  PVOID Bcb; // [rsp+100h] [rbp-1E0h] BYREF
  LARGE_INTEGER *v94; // [rsp+108h] [rbp-1D8h]
  __int64 v95; // [rsp+110h] [rbp-1D0h]
  size_t Size; // [rsp+118h] [rbp-1C8h]
  unsigned int v97; // [rsp+120h] [rbp-1C0h]
  int v98; // [rsp+124h] [rbp-1BCh] BYREF
  __int64 v99; // [rsp+128h] [rbp-1B8h]
  unsigned __int64 v100; // [rsp+130h] [rbp-1B0h]
  LARGE_INTEGER EndOffset; // [rsp+138h] [rbp-1A8h] BYREF
  __int64 v102; // [rsp+140h] [rbp-1A0h]
  struct _CC_FILE_SIZES *v103; // [rsp+148h] [rbp-198h]
  LARGE_INTEGER StartOffset; // [rsp+150h] [rbp-190h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+158h] [rbp-188h] BYREF
  __int64 v106; // [rsp+160h] [rbp-180h]
  void *Buf2; // [rsp+168h] [rbp-178h]
  size_t v108; // [rsp+170h] [rbp-170h]
  _DWORD *v109; // [rsp+178h] [rbp-168h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+180h] [rbp-160h] BYREF
  __int64 v111[12]; // [rsp+198h] [rbp-148h] BYREF
  int v112; // [rsp+1F8h] [rbp-E8h]
  _DWORD *v113; // [rsp+200h] [rbp-E0h]
  __int16 v114; // [rsp+208h] [rbp-D8h]
  __int16 v115; // [rsp+20Ah] [rbp-D6h]
  _QWORD *v116; // [rsp+210h] [rbp-D0h]
  __int128 v117; // [rsp+218h] [rbp-C8h]
  __int128 Source1; // [rsp+228h] [rbp-B8h] BYREF
  _QWORD v119[14]; // [rsp+238h] [rbp-A8h] BYREF

  v92 = a3;
  v109 = a1;
  v103 = (struct _CC_FILE_SIZES *)(a2 + 280);
  v6 = 0;
  *(_QWORD *)v88 = 0LL;
  v106 = 393220LL;
  Buf2 = L"$T";
  Bcb = 0LL;
  v7 = 0;
  v89 = 0;
  v117 = 0LL;
  v98 = 0;
  v90 = 0LL;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  memset(v111, 0, 0x58uLL);
  v8 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v8 + 6296) )
  {
    v9 = *(_QWORD *)(v8 + 6288);
    v99 = v9;
    if ( !v9 )
      ExRaiseStatus(-1073741608);
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 96);
    v99 = v9;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v9, 0);
  v91 = TxfFlushAndInvalidateExistingStructures((__int64)a1, v9, (__int64)&NtfsTopsName, 0LL, v88);
  if ( v91 )
  {
    v59 = v91;
    if ( NtfsStatusDebugFlags
      && (((v91 - 294) & 0xFFFFFFFA) != 0 || v91 == 295)
      && v91 < 0xFFFFFFED
      && v91 != -1073741608
      && v91 != -1073741802
      && v91 + 2147483643 > 1
      && v91 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v91, 3343502LL);
    }
    NtfsRaiseStatusInternal((__int64)a1, v59, 0, *(_QWORD *)(v99 + 168), 3343502LL);
  }
  if ( *(_QWORD *)v88 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v88, 0);
    *(_QWORD *)v88 = 0LL;
  }
  v10 = NtfsInitializeFileInDirectory((__int64)a1, v9, 0LL, &NtfsTopsName, 0, 0, 0, 1, 0, 0);
  *(_QWORD *)v88 = v10;
  if ( v10 )
  {
    v86 = 0;
  }
  else
  {
    v6 = 1;
    v86 = 1;
    if ( (a1[107] & 0x2000) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (a1[4] & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343563LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v99 + 168), 3343563LL);
    }
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (a1[4] & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343582LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v99 + 168), 3343582LL);
    }
    v10 = NtfsInitializeFileInDirectory((__int64)a1, v9, 0LL, &NtfsTopsName, 0, 0, 0, 1, 1, 0);
    *(_QWORD *)v88 = v10;
  }
  if ( *(_QWORD *)(v10 + 112) )
  {
    v89 = 1;
  }
  else
  {
    NtfsAddPagingIoToFcb((__int64)a1, v10, 1);
    v89 = 1;
    v10 = *(_QWORD *)v88;
    if ( a1 )
    {
      v97 = 0;
      for ( i = 0; ; ++i )
      {
        v97 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)&a1[2 * i + 10] == v10 )
          *(_QWORD *)&a1[2 * i + 10] = 0LL;
      }
    }
  }
  v14 = *(_DWORD *)(v10 + 176);
  if ( (v14 & 0x4000) != 0 || (v14 & 0x800) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[4] & 0x100000) == 0) )
    {
      v76 = "encrypted";
      if ( (*(_DWORD *)(v10 + 176) & 0x4000) == 0 )
        v76 = "compressed";
      WPP_SF_sq_guid_s(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v76, v11, v12, a2, a2 + 672, (__int64)v76);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343640LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v99 + 168), 3343640LL);
  }
  *(_DWORD *)(v10 + 4) |= 0xA0000u;
  if ( *(_QWORD *)(*(_QWORD *)v88 + 120LL) )
    NtfsClearPerFileQuota(a1, *(_QWORD *)v88, 0LL);
  if ( !v6 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(__int64 *)v88,
            (_DWORD *)(*(_QWORD *)v88 + 8LL),
            0,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v111) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343738LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v88[0], 3343738LL);
    }
    if ( *(_DWORD *)v111[0] != 16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343725LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v88[0], 3343725LL);
    }
    if ( (*(_BYTE *)(v111[1] + 22) & 0xA) != 0
      || (v111[5]
        ? (LODWORD(v84) = 0,
           v49 = NtfsLookupExternalAttribute((__int64)a1, *(__int64 *)v88, 0x30u, 0LL, 0LL, 0, 0LL, v84, (__int64)v111))
        : (v49 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v88, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v111)),
          !v49) )
    {
LABEL_147:
      v7 = 1;
    }
    else
    {
      while ( 1 )
      {
        if ( v111[5] )
        {
          LODWORD(v85) = 0;
          v50 = NtfsLookupExternalAttribute((__int64)a1, *(__int64 *)v88, 0, 0LL, 0LL, 0, 0LL, v85, (__int64)v111);
        }
        else
        {
          v50 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v88, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v111);
        }
        if ( !v50 )
          break;
        v51 = v111[0];
        v52 = *(unsigned __int8 *)(v111[0] + 9);
        v48 = *(unsigned __int8 *)(v111[0] + 9);
        LOWORD(v48) = 2 * v48;
        v114 = v48;
        v115 = v48;
        v53 = (_QWORD *)(v111[0] + *(unsigned __int16 *)(v111[0] + 10));
        v116 = v53;
        if ( *(_DWORD *)v111[0] != 256 || (_WORD)v48 != 18 )
          goto LABEL_334;
        v48 = *v53 - 0x46005800540024LL;
        if ( *v53 == 0x46005800540024LL )
        {
          v48 = v53[1] - 0x5400410044005FLL;
          if ( v53[1] == 0x5400410044005FLL )
            v48 = *((unsigned __int16 *)v53 + 8) - 65LL;
        }
        if ( !v48 )
        {
          if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6296LL) )
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfTxfDir.c",
              1459,
              "Status",
              -1072103418);
        }
        else
        {
LABEL_334:
          if ( *(_DWORD *)v111[0] != 128
            || (_BYTE)v52 && (v52 != (unsigned __int16)v106 >> 1 || memcmp(v53, Buf2, (unsigned __int16)v106)) )
          {
            goto LABEL_147;
          }
          v54 = *(_WORD *)(v51 + 12);
          v48 = 16639LL;
          if ( (v54 & 0x40FF) != 0 )
            goto LABEL_147;
          if ( !*(_BYTE *)(v51 + 8) || !*(_QWORD *)(v51 + 16) )
          {
            v48 = 49407LL;
            if ( (v54 & 0xC0FF) != 0 )
              goto LABEL_147;
          }
        }
      }
    }
    NtfsCleanupAttributeContext(v48, v111);
    if ( v7 )
    {
      *(_DWORD *)(*(_QWORD *)v88 + 4LL) &= ~0x20000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343882LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v88[0], 3343882LL);
    }
  }
  memset(v111, 0, 0x58uLL);
  LOWORD(v117) = 0;
  LODWORD(Size) = 2 * (v6 ^ 1);
  p_FileSize = &v103->FileSize;
  Attribute = NtOfsCreateAttributeEx((int)a1, Size, 1, (__int64)&v103->FileSize);
  v91 = Attribute;
  if ( Attribute )
  {
    if ( !v6 && Attribute == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x17u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343937LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v88[0], 3343937LL);
    }
    v60 = v91;
    if ( NtfsStatusDebugFlags
      && (((v91 - 294) & 0xFFFFFFFA) != 0 || v91 == 295)
      && v91 < 0xFFFFFFED
      && v91 != -1073741608
      && v91 != -1073741802
      && v91 + 2147483643 > 1
      && v91 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v91, 3343942LL);
    }
    NtfsRaiseStatusInternal((__int64)a1, v60, 0, v88[0], 3343942LL);
  }
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(p_FileSize->QuadPart + 168),
          (_DWORD *)(*(_QWORD *)(p_FileSize->QuadPart + 168) + 8LL),
          *(_DWORD *)(p_FileSize->QuadPart + 240),
          (PCUNICODE_STRING)(p_FileSize->QuadPart + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v111)
    && (*(_DWORD *)(p_FileSize->QuadPart + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      3343952,
      v17,
      *(_QWORD *)(p_FileSize->QuadPart + 168) + 8LL,
      *(_QWORD *)(p_FileSize->QuadPart + 168),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900330650LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3343952LL);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      -1073741566,
      *(_QWORD *)(p_FileSize->QuadPart + 168) + 8,
      *(_QWORD *)(p_FileSize->QuadPart + 168),
      3343952LL);
  }
  NtfsMapAttributeValue((__int64)a1, *(__int64 *)v88, (PVOID *)&v90, &v98, &Bcb, v111);
  if ( v6 )
  {
    memset(v119, 0, 0x64uLL);
    v18 = v119;
    v90 = (unsigned __int16 *)v119;
    if ( v111[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v18 = v90;
      }
    }
    else
    {
      v111[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v18, 0, 0x64uLL);
    *v90 = 10;
    v90[1] = 100;
    *((_DWORD *)v90 + 20) = -1;
    *((_DWORD *)v90 + 21) = -1;
    *((_DWORD *)v90 + 22) = -1;
    v90[48] = -1;
    v90[49] = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6296LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
        v19,
        v20,
        (__int64)Timeout,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_DWORD *)(a2 + 584));
      NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL),
        v61,
        v62,
        (__int64)Timeouta,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_DWORD *)(a2 + 584));
    }
    *((_DWORD *)v90 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v90 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    NtfsChangeAttributeValue((__int64)a1, *(__int64 *)v88, 0, (char *)v90, v90[1], 1, 1, 0, 0, v111);
    v22 = (__int64 *)(a2 + 288);
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 288) + 184LL) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*v22 + 184), 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, *v22, v111[0], v21);
    v6 = v86;
  }
  else
  {
    v55 = v90;
    v56 = (char *)(v90 + 4);
    v57 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)(v90 + 4);
    if ( v92 )
    {
      Source1 = 0LL;
      if ( RtlCompareMemory(&Source1, v56, 0x10uLL) != 16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[4] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v57);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344039LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v88[0], 3344039LL);
      }
    }
    else
    {
      if ( v98 != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[4] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v57);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344014LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v88[0], 3344014LL);
      }
      if ( *v55 != 10 || v55[1] != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[4] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v57);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343999LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v88[0], 3343999LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v58 = v90;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v90 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v58[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v90 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v90 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v90 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v23 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v90 + 1) != (_DWORD)v23 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          v57);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344112LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v88[0], 3344112LL);
    }
  }
  v87 = 0;
  NtfsCleanupAttributeContext(v23, v111);
  memset(v111, 0, 0x58uLL);
  v24 = NtOfsCreateAttributeEx((int)a1, Size, 1, a2 + 280);
  v91 = v24;
  if ( v24 )
  {
    if ( !v6 && v24 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3344253LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v88[0], 3344253LL);
    }
    v63 = v91;
    if ( NtfsStatusDebugFlags
      && (((v91 - 294) & 0xFFFFFFFA) != 0 || v91 == 295)
      && v91 < 0xFFFFFFED
      && v91 != -1073741608
      && v91 != -1073741802
      && v91 + 2147483643 > 1
      && v91 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v91, 3344258LL);
    }
    NtfsRaiseStatusInternal((__int64)a1, v63, 0, v88[0], 3344258LL);
  }
  v25 = *(_QWORD *)(a2 + 280);
  v102 = v25;
  v26 = (LARGE_INTEGER *)v25;
  v94 = (LARGE_INTEGER *)v25;
  v27 = *(_DWORD *)(v25 + 184);
  if ( (v27 & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, v25, 0LL, 0);
    v27 = *(_DWORD *)(v25 + 184);
  }
  if ( (v27 & 8) != 0 )
  {
    v87 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v25 + 168),
            (_DWORD *)(*(_QWORD *)(v25 + 168) + 8LL),
            *(_DWORD *)(v25 + 240),
            (PCUNICODE_STRING)(v25 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v111)
      && (*(_DWORD *)(v25 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        3344287,
        v28,
        *(_QWORD *)(v25 + 168) + 8LL,
        *(_QWORD *)(v25 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90033079FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3344287LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v25 + 168) + 8, *(_QWORD *)(v25 + 168), 3344287LL);
    }
    NtfsConvertToNonresident((__int64)a1, *(__int64 *)v88, v111[0], 1, v111);
  }
  NtfsPreloadAllocationInternal((__int64)a1, v25, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v103 = (struct _CC_FILE_SIZES *)(v25 + 24);
  v29 = *(_QWORD *)(v25 + 24);
  if ( v29 < 0x100000 )
  {
    v30 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      (__int64)a1,
      0LL,
      v25,
      (v29 + *(unsigned int *)(v30 + 480)) >> *(_BYTE *)(v30 + 488),
      ((*(unsigned int *)(v30 + 480) + 0x100000LL) >> *(_BYTE *)(v30 + 488))
    - ((v29 + *(unsigned int *)(v30 + 480)) >> *(_BYTE *)(v30 + 488)),
      0,
      0LL);
    v29 = *(_QWORD *)(v25 + 24);
  }
  v100 = ((v29 + 4095) / 4096) & 0xFFFFFFF8LL;
  v112 = ((v29 + 4095) / 4096) & 0xFFFFFFF8;
  Size = v100 >> 3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v100 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, Size);
  v32 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 0x62547854u);
  v33 = v32;
  *(_QWORD *)(a2 + 328) = v32;
  v34 = Size;
  v113 = v32;
  v35 = Size >> 2;
  v108 = Size >> 2;
  if ( Size >> 2 )
  {
    if ( ((unsigned __int8)v32 & 4) != 0 )
    {
      *v32 = -1;
      v108 = --v35;
      if ( !v35 )
        goto LABEL_44;
      v33 = v32 + 1;
      v113 = v32 + 1;
    }
    memset(v33, 0xFFu, 8 * (v35 >> 1));
    if ( (v35 & 1) != 0 )
      *((_DWORD *)v33 + v35 - 1) = -1;
  }
LABEL_44:
  v36 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v34, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v36;
  memset(v36, 0, Size);
  v37 = v100;
  *(_DWORD *)(a2 + 304) = v100;
  *(_DWORD *)(a2 + 320) = v37;
  *(_DWORD *)(a2 + 336) = v37;
  *(_DWORD *)(a2 + 300) = v37;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  NtfsCreateInternalAttributeStream((__int64)a1, v25, 0, 8, 0LL, 0LL);
  v100 = v25 + 264;
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v25 + 264), 0, 1u);
  v38 = *(_DWORD *)(v25 + 184);
  if ( (v38 & 0x20000) != 0 )
  {
    QuadPart = v103->AllocationSize.QuadPart;
    if ( *(_QWORD *)(v25 + 32) < v103->AllocationSize.QuadPart )
    {
      v65 = (signed __int64 *)(v25 + 448);
      if ( QuadPart >= *(_QWORD *)(v25 + 448) )
        QuadPart = *(_QWORD *)(v25 + 448);
      v66 = (signed __int64 *)(v25 + 40);
      v67 = *(_QWORD *)(v25 + 40);
      if ( QuadPart > v67 )
      {
        if ( (v38 & 0x200) != 0 )
        {
          v38 = *(_DWORD *)(v25 + 184);
          v67 = *(_QWORD *)(v25 + 40);
          v26 = v94;
          v6 = v86;
        }
        if ( (v38 & 0x20000) == 0 )
          goto LABEL_269;
        v68 = *v65;
        if ( *v65 >= QuadPart )
        {
          if ( v67 <= QuadPart )
          {
LABEL_269:
            *v66 = QuadPart;
            goto LABEL_45;
          }
          if ( *(_QWORD *)(v26[34].QuadPart + 16) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v70 = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v70 < v68 )
            {
              if ( (v38 & 0x200) != 0 )
              {
                v26 = v94;
                v6 = v86;
              }
              *v65 = v70;
            }
            goto LABEL_269;
          }
          if ( (v38 & 0x200) == 0 )
          {
LABEL_268:
            *v65 = QuadPart;
            goto LABEL_269;
          }
          v69 = v68 == QuadPart;
        }
        else
        {
          v69 = (v38 & 0x200) == 0;
        }
        if ( !v69 )
        {
          v26 = v94;
          v6 = v86;
        }
        goto LABEL_268;
      }
    }
  }
LABEL_45:
  v39 = v103;
  v26[4] = v103->AllocationSize;
  NtfsWriteFileSizes((__int64)a1, (__int64)v26, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v6 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 264LL),
      *(_QWORD *)(a2 + 288),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  v40 = (PFILE_OBJECT *)v100;
  NtfsSetCcFileSizes(*(_FILE_OBJECT **)v100, (__int64)v26, v39);
  v42 = v26[5];
  if ( v42.QuadPart != v26[4].QuadPart )
  {
    FileOffset = v26[5];
    v43 = v26[4].QuadPart - 1;
    v95 = v43;
    StartOffset = v42;
    while ( v42.QuadPart <= v43 )
    {
      v44.QuadPart = v42.QuadPart + 4095;
      EndOffset = v44;
      if ( v44.QuadPart > v43 )
        v44.QuadPart = v43;
      EndOffset = v44;
      CcZeroData(*v40, &StartOffset, &EndOffset, 1u);
      v42.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    v45 = v43 + 1;
    v95 = v45;
    v46 = v26 + 18;
    v100 = (unsigned __int64)&v26[13];
    FsRtlAcquireHeaderMutex(&v26[13], &v26[18]);
    LowPart = v26[23].LowPart;
    if ( (LowPart & 0x200) != 0 )
    {
      LowPart = *(_DWORD *)(v102 + 184);
      v26 = v94;
      LODWORD(v45) = v95;
    }
    if ( (LowPart & 0x20000) == 0 )
      goto LABEL_56;
    v71 = v26 + 56;
    v72 = v26[56].QuadPart;
    v73 = v26[4];
    if ( v72 < v73.QuadPart )
    {
      if ( (LowPart & 0x200) != 0 )
      {
        v73 = *(LARGE_INTEGER *)(v102 + 32);
        v26 = v94;
        LODWORD(v45) = v95;
      }
      *v71 = v73;
      goto LABEL_56;
    }
    if ( v26[5].QuadPart > v73.QuadPart )
    {
      if ( !*(_QWORD *)(v26[34].QuadPart + 16) || v73.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
      {
        v74 = v26[4].QuadPart;
        if ( (LowPart & 0x200) != 0 && v72 != v73.QuadPart )
        {
          v74 = *(_QWORD *)(v102 + 32);
          LODWORD(v45) = v95;
          v26 = v94;
        }
        goto LABEL_284;
      }
      if ( (__int64)((v73.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v72 )
      {
        if ( (LowPart & 0x200) != 0 )
        {
          v73 = *(LARGE_INTEGER *)(v102 + 32);
          v26 = v94;
          LODWORD(v45) = v95;
        }
        v74 = (v73.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_284:
        v71->QuadPart = v74;
      }
    }
LABEL_56:
    v26[5] = v26[4];
    FsRtlReleaseHeaderMutex(v100, v46);
    CcFlushCache((PSECTION_OBJECT_POINTERS)(v26[34].QuadPart + 16), &FileOffset, v45 - FileOffset.LowPart, &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      Status = IoStatus.Status;
      if ( NtfsStatusDebugFlags
        && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
        && IoStatus.Status < 0xFFFFFFED
        && IoStatus.Status != -1073741608
        && IoStatus.Status != -1073741802
        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)IoStatus.Status, 3344484LL);
        Status = IoStatus.Status;
      }
      NtfsRaiseStatusInternal((__int64)a1, Status, v94[21].QuadPart + 8, v94[21].QuadPart, 3344484LL);
    }
    NtfsWriteFileSizes((__int64)a1, (__int64)v26, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( *(_QWORD *)(*(_QWORD *)v88 + 320LL) != a2 )
  {
    if ( a2 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a2 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a2 + 36), 1u);
    }
    v41 = *(_QWORD *)(*(_QWORD *)v88 + 320LL);
    if ( v41 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v41 + 36));
      v41 = *(_QWORD *)(*(_QWORD *)v88 + 320LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 64), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(char **)(*(_QWORD *)v88 + 320LL));
    }
    *(_QWORD *)(*(_QWORD *)v88 + 320LL) = a2;
  }
  if ( v89 )
  {
    if ( a1 && a1[6] )
    {
      for ( j = 0; j < 2; ++j )
      {
        v41 = j;
        v81 = *(_QWORD *)&a1[2 * j + 10];
        if ( !v81 || v81 == *(_QWORD *)v88 )
        {
          *(_QWORD *)&a1[2 * j + 10] = *(_QWORD *)v88;
          break;
        }
      }
    }
    else
    {
      v77 = *(_QWORD *)v88;
      if ( **(_WORD **)v88 != 1794 )
        v77 = *(_QWORD *)(*(_QWORD *)v88 + 168LL);
      ExReleaseResourceLite(*(PERESOURCE *)(v77 + 112));
      if ( a1 )
      {
        v78 = 0;
        v79 = *(_QWORD *)v88;
        while ( v78 < 2 )
        {
          v41 = v78;
          if ( *(_QWORD *)&a1[2 * v78 + 10] == v79 )
            *(_QWORD *)&a1[2 * v78 + 10] = 0LL;
          ++v78;
        }
      }
    }
  }
  if ( v87 )
    NtfsCleanupAttributeContext(v41, v111);
  if ( Bcb )
    CcUnpinData(Bcb);
}
