/*
 * XREFs of NtfsLogIoLatencySummary @ 0x1C0150214
 * Callers:
 *     NtfsTelemetrySendVolumePerfData @ 0x1C014FAB8 (NtfsTelemetrySendVolumePerfData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     McTemplateK0qjqzr2tqjqzr7qzr9qzr11qzr13qqzr16xiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR62XR62XR63XR64HR62qxxxxxx_EtwWriteTransfer @ 0x1C00556C0 (McTemplateK0qjqzr2tqjqzr7qzr9qzr11qzr13qqzr16xiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR62.c)
 *     NtfsRepairGetVolumeId @ 0x1C0154A7C (NtfsRepairGetVolumeId.c)
 *     FsLibSummarizeVolumePerfDataForEventLog @ 0x1C02916E4 (FsLibSummarizeVolumePerfDataForEventLog.c)
 */

void __fastcall NtfsLogIoLatencySummary(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 *v3; // rsi
  unsigned __int16 v4; // r14
  unsigned __int16 v5; // r13
  unsigned __int16 v6; // r12
  unsigned int v7; // eax
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  unsigned __int16 v10; // bx
  __int64 v11; // rdx
  unsigned __int16 v12; // bx
  __int64 v13; // rdx
  unsigned __int16 v14; // bx
  __int64 v15; // r12
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // r9
  unsigned __int8 v19; // r11
  unsigned int v20; // esi
  __int64 v21; // r15
  __int64 v22; // r13
  unsigned __int8 v23; // al
  char v24; // r9
  char v25; // r9
  __int64 v26; // r9
  unsigned __int8 v27; // r8
  __int64 v28; // rbx
  __int64 v29; // rdi
  unsigned int v30; // r11d
  __int64 v31; // r12
  __int64 v32; // r15
  __int64 v33; // r9
  __int64 v34; // rcx
  unsigned __int8 v35; // r8
  unsigned int v36; // ebx
  char v37; // r9
  __int64 v38; // rdi
  __int64 v39; // r12
  __int64 v40; // r13
  __int64 v41; // rsi
  __int64 v42; // rcx
  int v43; // r8d
  int v44; // r14d
  __int64 v45; // [rsp+40h] [rbp-428h]
  char v46[2]; // [rsp+280h] [rbp-1E8h] BYREF
  unsigned __int16 v47; // [rsp+282h] [rbp-1E6h]
  unsigned __int16 v48; // [rsp+284h] [rbp-1E4h]
  __int16 v49; // [rsp+286h] [rbp-1E2h]
  __int16 v50; // [rsp+288h] [rbp-1E0h]
  __int64 v51; // [rsp+290h] [rbp-1D8h]
  unsigned int v52; // [rsp+298h] [rbp-1D0h]
  int v53; // [rsp+29Ch] [rbp-1CCh] BYREF
  __int64 v54; // [rsp+2A0h] [rbp-1C8h]
  __int64 v55; // [rsp+2A8h] [rbp-1C0h]
  __int64 v56; // [rsp+2B0h] [rbp-1B8h]
  __int64 v57; // [rsp+2B8h] [rbp-1B0h]
  __int64 v58; // [rsp+2C0h] [rbp-1A8h]
  __int64 v59; // [rsp+2C8h] [rbp-1A0h]
  __int64 v60; // [rsp+2D0h] [rbp-198h]
  __int64 v61; // [rsp+2D8h] [rbp-190h]
  __int64 v62; // [rsp+2E0h] [rbp-188h]
  __int64 v63; // [rsp+2E8h] [rbp-180h]
  __int64 v64; // [rsp+2F0h] [rbp-178h]
  __int64 v65; // [rsp+2F8h] [rbp-170h]
  __int64 v66; // [rsp+300h] [rbp-168h]
  __int64 v67; // [rsp+308h] [rbp-160h]
  __int64 v68; // [rsp+310h] [rbp-158h]
  __int64 v69; // [rsp+318h] [rbp-150h]
  __int64 v70; // [rsp+320h] [rbp-148h]
  __int64 v71; // [rsp+328h] [rbp-140h]
  __int64 v72; // [rsp+330h] [rbp-138h] BYREF
  __int64 v73; // [rsp+338h] [rbp-130h]
  PVOID P[2]; // [rsp+340h] [rbp-128h] BYREF
  __int64 v75; // [rsp+350h] [rbp-118h]
  __int64 v76; // [rsp+358h] [rbp-110h]
  __int64 v77; // [rsp+360h] [rbp-108h]
  __int64 v78; // [rsp+370h] [rbp-F8h] BYREF
  __int64 v79; // [rsp+378h] [rbp-F0h]
  __int64 v80; // [rsp+380h] [rbp-E8h]
  __int64 v81; // [rsp+388h] [rbp-E0h]
  __int64 v82; // [rsp+390h] [rbp-D8h]
  __int64 v83; // [rsp+398h] [rbp-D0h]
  __int64 v84; // [rsp+3A0h] [rbp-C8h]
  __int64 v85; // [rsp+3B0h] [rbp-B8h] BYREF
  __int64 v86; // [rsp+3B8h] [rbp-B0h]
  __int64 v87; // [rsp+3C0h] [rbp-A8h]
  __int64 v88; // [rsp+3C8h] [rbp-A0h]
  __int64 v89; // [rsp+3D0h] [rbp-98h]
  __int64 v90; // [rsp+3D8h] [rbp-90h]
  __int64 v91; // [rsp+3E0h] [rbp-88h]
  __int64 v92; // [rsp+3F0h] [rbp-78h] BYREF
  __int64 v93; // [rsp+3F8h] [rbp-70h]
  __int64 v94; // [rsp+400h] [rbp-68h]
  __int64 v95; // [rsp+408h] [rbp-60h]
  __int64 v96; // [rsp+410h] [rbp-58h]
  __int64 v97; // [rsp+418h] [rbp-50h]
  __int64 v98; // [rsp+420h] [rbp-48h]

  v2 = a2;
  v51 = a2;
  v75 = a1;
  v72 = 0LL;
  v53 = 0;
  *(_OWORD *)P = 0LL;
  v46[0] = 0;
  v3 = (__int64 *)(a2 + 8496);
  if ( byte_1C00969F8 )
  {
    if ( *v3 )
    {
      FsLibSummarizeVolumePerfDataForEventLog(
        (unsigned int)&qword_1C0096930,
        a2 + 8496,
        NtfsPerformanceFrequency.LowPart,
        (unsigned int)&v72,
        (__int64)&v53);
      v4 = *(_WORD *)qword_1C00969B8;
      v5 = *(_WORD *)(qword_1C00969B8 + 2);
      v47 = v5;
      v6 = *(_WORD *)(qword_1C00969B8 + 4);
      v48 = v6;
      v7 = *(_DWORD *)(v2 + 2288);
      v52 = v7;
      if ( v4 || v5 || v6 || v7 )
      {
        v8 = (_QWORD *)*v3;
        v9 = *(_QWORD *)(*v3 + 24);
        v10 = *(_WORD *)(v9 + 14);
        if ( v10 >= 8u )
          v10 = 8;
        if ( v10 )
          memmove(&v92, *(const void **)(v9 + 24), 8LL * v10);
        memset(&v92 + v10, 0, 64 - 8LL * v10);
        v11 = v8[7];
        v12 = *(_WORD *)(v11 + 14);
        if ( v12 >= 8u )
          v12 = 8;
        if ( v12 )
          memmove(&v85, *(const void **)(v11 + 24), 8LL * v12);
        memset(&v85 + v12, 0, 64 - 8LL * v12);
        v13 = v8[11];
        v14 = *(_WORD *)(v13 + 14);
        if ( v14 >= 8u )
          v14 = 8;
        if ( v14 )
          memmove(&v78, *(const void **)(v13 + 24), 8LL * v14);
        memset(&v78 + v14, 0, 64 - 8LL * v14);
        v50 = v4 + v6 + v5;
        v49 = v4 + v5;
        v56 = 0LL;
        v60 = 0LL;
        v61 = 0LL;
        v54 = 0LL;
        v66 = 0LL;
        v67 = 0LL;
        v58 = 0LL;
        v68 = 0LL;
        v69 = 0LL;
        v59 = 0LL;
        v15 = 0LL;
        v64 = 0LL;
        v16 = 0LL;
        v62 = 0LL;
        v17 = 0LL;
        v65 = 0LL;
        v18 = 0LL;
        v63 = 0LL;
        v19 = 0;
        if ( v4 )
        {
          v20 = (unsigned __int16)(*(_WORD *)(v8[3] + 14LL) + 1);
          v21 = 0LL;
          v22 = 0LL;
          do
          {
            v23 = *(unsigned __int16 *)(qword_1C00969A8 + 2LL * v19) / v20;
            v24 = v23 - 12;
            if ( (v23 >= 0xCu ? 0x10 : 0) == 0 )
              v24 = *(unsigned __int16 *)(qword_1C00969A8 + 2LL * v19) / v20;
            v25 = (v23 >= 0xCu ? 0x10 : 0) | v24 & 0xF;
            if ( (v25 & 0xF0) != 0 )
            {
              if ( (v25 & 2) == 0 )
              {
                v22 += *(_QWORD *)(qword_1C0096980 + 8LL * v19);
                v65 += *(_QWORD *)(qword_1C0096988 + 8LL * v19);
                v17 += *(_QWORD *)(qword_1C0096990 + 8LL * v19);
              }
            }
            else if ( (v25 & 4) == 0 )
            {
              v21 += *(_QWORD *)(qword_1C0096980 + 8LL * v19);
              v64 += *(_QWORD *)(qword_1C0096988 + 8LL * v19);
              v15 += *(_QWORD *)(qword_1C0096990 + 8LL * v19);
            }
            ++v19;
          }
          while ( v19 < v4 );
          v63 = v22;
          v62 = v21;
          v2 = v51;
          v3 = (__int64 *)(v51 + 8496);
          v5 = v47;
          v16 = v62;
          v18 = v63;
        }
        if ( v18 <= 0 )
          v71 = 0LL;
        else
          v71 = v17 / v18;
        if ( v16 <= 0 )
          v73 = 0LL;
        else
          v73 = v15 / v16;
        v26 = *v3;
        v70 = *v3;
        v27 = 0;
        v28 = v54;
        v29 = v54;
        if ( v5 )
        {
          v30 = (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v26 + 56) + 14LL) + 1);
          v31 = v54;
          v32 = v54;
          v33 = v54;
          do
          {
            v34 = (unsigned __int8)(v27 + v4);
            if ( *(unsigned __int16 *)(qword_1C00969A8 + 2 * v34) / v30 )
            {
              v32 += *(_QWORD *)(qword_1C0096980 + 8 * v34);
              v69 += *(_QWORD *)(qword_1C0096988 + 8 * v34);
              v68 += *(_QWORD *)(qword_1C0096998 + 8LL * v27);
              v29 += *(_QWORD *)(qword_1C0096990 + 8 * v34);
            }
            else
            {
              v31 += *(_QWORD *)(qword_1C0096980 + 8 * v34);
              v67 += *(_QWORD *)(qword_1C0096988 + 8 * v34);
              v33 += *(_QWORD *)(qword_1C0096998 + 8LL * v27);
              v28 += *(_QWORD *)(qword_1C0096990 + 8 * v34);
            }
            ++v27;
          }
          while ( v27 < v5 );
          v66 = v33;
          v59 = v32;
          v58 = v31;
          v2 = v51;
          v26 = v70;
        }
        if ( v58 <= 0 )
          v55 = 0LL;
        else
          v55 = v28 / v58;
        if ( v59 <= 0 )
          v54 = 0LL;
        else
          v54 = v29 / v59;
        v35 = 0;
        if ( v48 )
        {
          v36 = (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v26 + 88) + 14LL) + 1);
          v37 = v4 + v5;
          v38 = v56;
          v39 = v56;
          v40 = v56;
          v41 = v56;
          do
          {
            v42 = (unsigned __int8)(v35 + v37);
            if ( *(unsigned __int16 *)(qword_1C00969A8 + 2 * v42) / v36 )
            {
              v40 += *(_QWORD *)(qword_1C0096980 + 8 * v42);
              v41 += *(_QWORD *)(qword_1C0096990 + 8 * v42);
            }
            else
            {
              v39 += *(_QWORD *)(qword_1C0096980 + 8 * v42);
              v38 += *(_QWORD *)(qword_1C0096990 + 8 * v42);
            }
            ++v35;
          }
          while ( v35 < v48 );
          v61 = v40;
          v60 = v39;
          v2 = v51;
        }
        else
        {
          v38 = 0LL;
          v41 = 0LL;
        }
        if ( v60 <= 0 )
          v56 = 0LL;
        else
          v56 = v38 / v60;
        if ( v61 <= 0 )
          v51 = 0LL;
        else
          v51 = v41 / v61;
        v77 = *(_QWORD *)(v2 + 2296) / 10000LL;
        if ( v52 )
          v57 = *(_QWORD *)(v2 + 2304) / (__int64)v52 / 10000;
        else
          v57 = 0LL;
        v76 = *(_QWORD *)(v2 + 2312) / 10000LL;
        v70 = *(_QWORD *)(v2 + 2328) / 10000LL;
        memset((void *)(v2 + 2272), 0, 0x40uLL);
        LOBYTE(v43) = 1;
        NtfsRepairGetVolumeId(v75, v2, v43, (unsigned int)P, (__int64)v46);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
        {
          v44 = *(_DWORD *)(v2 + 6708);
          if ( (unsigned int)(v44 - 1) > 0x10 )
            LOBYTE(v44) = 0;
          McTemplateK0qjqzr2tqjqzr7qzr9qzr11qzr13qqzr16xiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR62XR62XR63XR64HR62qxxxxxx_EtwWriteTransfer(
            v2 + 7864,
            LOWORD(P[0]) >> 1,
            *(unsigned __int16 *)(v2 + 6760) >> 1,
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) >> 8) & 1,
            v2 + 7864,
            LOWORD(P[0]) >> 1,
            (__int64)P[1],
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL)) & 1,
            v45,
            v2 + 7848,
            *(unsigned __int16 *)(v2 + 6712) >> 1,
            *(_QWORD *)(v2 + 6720),
            *(unsigned __int16 *)(v2 + 6728) >> 1,
            *(_QWORD *)(v2 + 6736),
            *(unsigned __int16 *)(v2 + 6744) >> 1,
            *(_QWORD *)(v2 + 6752),
            *(unsigned __int16 *)(v2 + 6760) >> 1,
            *(_QWORD *)(v2 + 6768),
            v44,
            *(unsigned __int16 *)(v2 + 6776) >> 1,
            *(_QWORD *)(v2 + 6784),
            *(_QWORD *)(v2 + 8624),
            v92,
            v93,
            v94,
            v95,
            v96,
            v97,
            v98,
            v85,
            v86,
            v87,
            v88,
            v89,
            v90,
            v91,
            v78,
            v79,
            v80,
            v81,
            v82,
            v83,
            v84,
            v53,
            v72,
            v63,
            v65,
            v71,
            v62,
            v64,
            v73,
            v61,
            v51,
            0LL,
            0LL,
            v60,
            v56,
            v59,
            v69,
            v68,
            v54,
            v58,
            v67);
        }
        if ( v46[0] )
          ExFreePoolWithTag(P[1], 0);
      }
    }
  }
}
