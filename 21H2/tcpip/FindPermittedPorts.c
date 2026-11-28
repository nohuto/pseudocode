/*
 * XREFs of FindPermittedPorts @ 0x1C002C678
 * Callers:
 *     InetAcquirePort @ 0x1C002B778 (InetAcquirePort.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C008B784 (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C002CE44 (BuildEnumConditions.c)
 *     GetLocalPortField @ 0x1C0030504 (GetLocalPortField.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C00F1600 (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 *     FindClosestMatchingPermitFilter @ 0x1C013FC00 (FindClosestMatchingPermitFilter.c)
 *     GetFilterPortRange @ 0x1C013FE40 (GetFilterPortRange.c)
 *     IsBlockedByDifferentSublayer @ 0x1C013FF9C (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C01400E0 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C01401B4 (IsIntersectingRange.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C014024C (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsRangeFullyContained @ 0x1C01403AC (IsRangeFullyContained.c)
 */

__int64 __fastcall FindPermittedPorts(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int16 a10,
        int a11,
        char a12,
        unsigned __int16 *a13,
        unsigned __int16 *a14)
{
  _BYTE *v14; // r14
  unsigned int v17; // esi
  unsigned __int16 v19; // di
  __int64 v20; // rax
  char v21; // r13
  unsigned int v22; // edx
  __int16 LocalPortField; // ax
  int v24; // r10d
  __int128 v25; // xmm5
  __int16 v26; // r11
  __int128 v27; // xmm6
  __int64 v28; // rax
  __int64 v29; // r9
  unsigned int v30; // r8d
  _WORD *v31; // rcx
  _WORD *v32; // rdx
  __int16 v33; // ax
  unsigned __int16 v34; // r13
  __int64 v35; // rbx
  __int64 v36; // rdx
  int v37; // eax
  __int128 *v38; // rax
  __int128 v39; // xmm1
  int ClosestMatchingPermitFilter; // eax
  int v41; // edi
  unsigned __int16 *v42; // rax
  unsigned int v43; // r8d
  unsigned __int16 v44; // dx
  __int64 v45; // r13
  __int128 *FilterPortRange; // rax
  __int128 v47; // xmm5
  __int128 v48; // xmm4
  __int128 v49; // xmm7
  int v50; // eax
  __int16 v51; // ax
  unsigned __int16 v52; // r13
  __int128 v53; // xmm5
  unsigned int v54; // esi
  __int128 v55; // xmm4
  __int128 v56; // xmm5
  __int128 v57; // xmm5
  unsigned __int16 epi16; // si
  bool v59; // zf
  int v61; // [rsp+78h] [rbp-90h] BYREF
  __int16 v62; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned __int16 v63; // [rsp+7Eh] [rbp-8Ah]
  int NextFilter; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v65; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v66; // [rsp+88h] [rbp-80h]
  _BYTE *v67; // [rsp+90h] [rbp-78h] BYREF
  __int128 v68; // [rsp+98h] [rbp-70h] BYREF
  __int128 v69; // [rsp+A8h] [rbp-60h]
  __int64 v70; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v72; // [rsp+C8h] [rbp-40h]
  __int128 v73; // [rsp+D8h] [rbp-30h]
  unsigned __int16 *v74; // [rsp+E8h] [rbp-20h]
  __int128 v75; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v76; // [rsp+100h] [rbp-8h]
  __int128 v77; // [rsp+110h] [rbp+8h]
  __int128 v78; // [rsp+120h] [rbp+18h] BYREF
  __int128 v79; // [rsp+130h] [rbp+28h]
  __int64 v80; // [rsp+140h] [rbp+38h] BYREF
  _DWORD v81[2]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v82; // [rsp+150h] [rbp+48h]
  _DWORD v83[2]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v84; // [rsp+160h] [rbp+58h]
  __int128 v85; // [rsp+168h] [rbp+60h] BYREF
  __int128 v86; // [rsp+178h] [rbp+70h]
  _BYTE v87[240]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v88[1280]; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int16 v89; // [rsp+830h] [rbp+728h]

  v14 = v88;
  v71 = a9;
  v74 = a13;
  v63 = a2;
  v70 = 0LL;
  v17 = 0;
  v83[1] = 0;
  v81[1] = 0;
  v65 = 0;
  v66 = 0;
  v62 = 0;
  NextFilter = 0;
  v78 = 0LL;
  v67 = v88;
  v79 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  memset(v88, 0, sizeof(v88));
  v89 = __ROR2__(a10, 8);
  WORD4(v76) = v89;
  WORD4(v77) = v89;
  *a14 = __ROR2__(*a1, 8);
  v83[0] = a4;
  v82 = a5;
  v81[0] = a6;
  v84 = a3;
  if ( a8 && WfpAleMarshalFqbnValue(a8, &v75) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_640446fb06463e0266e22931429f81de_Traceguids);
    }
    v17 = 3;
    goto LABEL_83;
  }
  v19 = v63;
  BuildEnumConditions(
    v63,
    (unsigned int)v83,
    (unsigned int)v81,
    a7,
    (__int64)&v75,
    v71,
    a12,
    0,
    0,
    0,
    0,
    0,
    (__int64)v87,
    (__int64)&NextFilter);
  DWORD2(v79) = -1;
  *(_QWORD *)&v79 = v87;
  LOWORD(v78) = v63;
  *(_QWORD *)((char *)&v78 + 4) = 0x200000000LL;
  HIDWORD(v78) = NextFilter;
  LODWORD(v20) = KfdEnumLayer(v63, &v78, &v70, &v65);
  NextFilter = v20;
  if ( v65 > 0x14 )
  {
    v20 = WfpPoolAllocNonPaged(8LL * v65, 0x57656C41u, &v67);
    if ( v20 )
    {
      NextFilter = v20;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        goto LABEL_17;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_640446fb06463e0266e22931429f81de_Traceguids);
    }
    else
    {
      HIBYTE(v62) = 1;
    }
    LODWORD(v20) = NextFilter;
LABEL_17:
    v14 = v67;
  }
  if ( (int)v20 < 0 )
    goto LABEL_76;
  v21 = 0;
  while ( v70 )
  {
    v21 = 1;
    v71 = 0LL;
    v80 = 0LL;
    NextFilter = KfdGetNextFilter(&v70, &v80, &v71);
    if ( NextFilter < 0 )
      goto LABEL_25;
    v22 = v66;
    if ( v66 < v65 )
    {
      *(_QWORD *)&v14[8 * v66] = v71;
      v66 = v22 + 1;
    }
  }
  if ( !v21 )
    goto LABEL_35;
LABEL_25:
  LOWORD(v61) = 0;
  if ( !v65 )
    goto LABEL_35;
  LocalPortField = GetLocalPortField(v19);
  v25 = v77;
  v26 = LocalPortField;
  v27 = v76;
  while ( 1 )
  {
    v72 = 0LL;
    v28 = 0LL;
    v73 = 0LL;
    v29 = *(_QWORD *)(*(_QWORD *)&v14[8 * v24] + 24LL);
    v30 = *(_DWORD *)(v29 + 28);
    v31 = *(_WORD **)(v29 + 32);
    v32 = v31;
    if ( v30 )
    {
      while ( *v32 != v26 )
      {
        v32 += 12;
        v28 = (unsigned int)(v28 + 1);
        if ( (unsigned int)v28 >= v30 )
          goto LABEL_30;
      }
      v36 = 3 * v28;
      LODWORD(v72) = 2;
      v37 = *(_DWORD *)&v31[12 * v28 + 4];
      WORD4(v72) = 0;
      LODWORD(v73) = 2;
      WORD4(v73) = 0;
      if ( v37 == 258 )
      {
        v38 = *(__int128 **)&v31[4 * v36 + 8];
        v39 = v38[1];
        v72 = *v38;
        v73 = v39;
        goto LABEL_32;
      }
      if ( v37 != 2 )
        goto LABEL_32;
      v33 = v31[4 * v36 + 8];
      WORD4(v72) = v33;
    }
    else
    {
LABEL_30:
      WORD4(v72) = __ROR2__(*a1, 8);
      v33 = a1[1] + WORD4(v72) - 1;
      LODWORD(v72) = 2;
      LODWORD(v73) = 2;
    }
    WORD4(v73) = v33;
LABEL_32:
    if ( *(_DWORD *)(v29 + 40) == 4097 )
    {
      v85 = v72;
      v86 = v73;
      v68 = v27;
      v69 = v25;
      if ( (unsigned __int8)IsIntersectingRange(&v68, &v85) )
        break;
    }
    if ( ++v24 >= v65 )
      goto LABEL_35;
  }
  v68 = v27;
  v69 = v25;
  ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                  (_DWORD)a1,
                                  v19,
                                  (_DWORD)v14,
                                  v65,
                                  (__int64)&v68,
                                  (__int64)&v62,
                                  (__int64)a14);
  v41 = ClosestMatchingPermitFilter;
  if ( ClosestMatchingPermitFilter != -1 )
  {
    v45 = *(_QWORD *)(*(_QWORD *)&v14[8 * ClosestMatchingPermitFilter] + 24LL);
    if ( (_BYTE)v62 )
    {
      FilterPortRange = (__int128 *)GetFilterPortRange(&v68, a1, v63, v45);
      v48 = FilterPortRange[1];
      v49 = *FilterPortRange;
      v50 = *(_DWORD *)(v45 + 40);
      v73 = v48;
      if ( v50 == 4097 )
        goto LABEL_61;
      if ( v50 == 4098 )
      {
        v52 = v63;
        v68 = v27;
        v69 = v47;
        if ( (unsigned __int8)IsBlockedByHigherWeightFilter(
                                (_DWORD)a1,
                                v63,
                                (_DWORD)v14,
                                (unsigned int)&v68,
                                v41,
                                (__int64)&v61)
          || (v54 = v66,
              v68 = v27,
              v69 = v53,
              (unsigned __int8)IsBlockedByDifferentSublayer(
                                 (_DWORD)a1,
                                 v52,
                                 (_DWORD)v14,
                                 (unsigned int)&v68,
                                 v41,
                                 v66,
                                 (__int64)&v61)) )
        {
          v51 = v61;
          goto LABEL_62;
        }
        v68 = v49;
        v69 = v55;
        v85 = v27;
        v86 = v56;
        if ( !(unsigned __int8)IsRangeFullyContained(&v85, &v68) )
        {
          v68 = v27;
          v69 = v57;
          if ( !(unsigned __int8)IsPermittedByAdjacentFilterOrByNoBlockingFilter(
                                   (_DWORD)a1,
                                   v52,
                                   (_DWORD)v14,
                                   v54,
                                   (__int64)&v68) )
          {
LABEL_61:
            v51 = WORD4(v73);
LABEL_62:
            *a14 = v51 + 1;
            goto LABEL_49;
          }
        }
        v17 = 0;
LABEL_35:
        v34 = v89;
        goto LABEL_36;
      }
    }
    else if ( *(_DWORD *)(v45 + 40) == 4098 )
    {
      epi16 = _mm_extract_epi16(*(__m128i *)GetFilterPortRange(&v68, a1, v63, v45), 4);
      WORD4(v76) = epi16;
      WORD4(v77) = epi16;
      v68 = v76;
      v69 = v77;
      if ( (unsigned __int8)IsBlockedByHigherWeightFilter(
                              (_DWORD)a1,
                              v63,
                              (_DWORD)v14,
                              (unsigned int)&v68,
                              v41,
                              (__int64)&v61) )
        *a14 = v61 + 1;
      else
        *a14 = epi16;
      goto LABEL_49;
    }
    v34 = v89;
    goto LABEL_36;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_640446fb06463e0266e22931429f81de_Traceguids, *a1, a1[1]);
  }
LABEL_49:
  v34 = v89;
  v17 = 3;
  if ( *a14 < v89 )
  {
    v42 = v74;
    ++v74[1];
    if ( v42[1] > 2u )
    {
      v17 = 1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_640446fb06463e0266e22931429f81de_Traceguids,
          *a1,
          a1[1]);
      }
    }
  }
  v43 = *a14;
  v44 = __ROR2__(*a1, 8);
  if ( (unsigned __int16)v43 < v44 || v43 >= a1[1] + (unsigned int)v44 )
    *a14 = v44;
LABEL_36:
  if ( v66 )
  {
    v35 = v66;
    do
    {
      KfdDerefFilterContext(*(_QWORD *)v14);
      v14 += 8;
      --v35;
    }
    while ( v35 );
LABEL_76:
    v34 = v89;
  }
  if ( HIBYTE(v62) )
    WfpPoolFree((void **)&v67);
  v59 = NextFilter == -2147483622;
  *v74 = v34;
  if ( !v59 && v70 )
    KfdFreeEnumHandle();
  *a14 = __ROR2__(*a14, 8);
LABEL_83:
  if ( *((_QWORD *)&v75 + 1) )
    WfpPoolFree((void **)&v75 + 1);
  return v17;
}
