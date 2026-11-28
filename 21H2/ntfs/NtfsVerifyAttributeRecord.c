/*
 * XREFs of NtfsVerifyAttributeRecord @ 0x1C0253E1C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C02524EC (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     Feature_2447522107__private_IsEnabledDeviceUsage @ 0x1C0035E98 (Feature_2447522107__private_IsEnabledDeviceUsage.c)
 *     Feature_2626304313__private_IsEnabledDeviceUsage @ 0x1C0035EEC (Feature_2626304313__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsIsTypeCodeValid @ 0x1C0051B0C (NtfsIsTypeCodeValid.c)
 *     NtfsIsFileNameValid @ 0x1C013BF98 (NtfsIsFileNameValid.c)
 *     NtfsIsFatNameValid @ 0x1C015DA24 (NtfsIsFatNameValid.c)
 *     NtfsRepairLogAddData @ 0x1C024E4BC (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C024E618 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAttributeRecord(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v5; // ecx
  __int64 v8; // r9
  __int16 v9; // cx
  unsigned __int8 v10; // dl
  __int16 v11; // cx
  __int64 v12; // r9
  unsigned int v13; // eax
  __int16 v14; // dx
  unsigned int v15; // ebx
  unsigned int v16; // ecx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  int IsEnabledDeviceUsage; // eax
  unsigned int v20; // r10d
  int v21; // r8d
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rax
  __int16 v25; // cx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  __int64 v29; // rdx
  int v30; // r13d
  __int64 v31; // r12
  _WORD *v32; // r14
  int v33; // ecx
  bool IsTypeCodeValid; // al
  char v35; // r10
  unsigned int v36; // r11d
  __int64 v37; // r9
  char v38; // r8
  __int64 v39; // rdx
  int v40; // ecx
  __int16 v41; // cx
  unsigned __int16 v42; // r8
  __int16 v43; // cx
  __int64 v44; // rax
  unsigned int v45; // eax
  unsigned int v46; // ecx
  __int16 v47; // r10
  unsigned int v48; // ecx
  __int64 v49; // r9
  __int16 v50; // dx
  __int64 v51; // rcx
  __int64 v52; // r13
  __int64 v53; // r8
  unsigned __int64 v54; // r9
  char *v55; // rdx
  char v56; // al
  __int64 v57; // r12
  char *v58; // rdx
  int v59; // r14d
  __int64 v60; // rax
  __int64 v61; // r14
  char *v62; // rbx
  __int64 v63; // rax
  char *v64; // rbx
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rdx
  __int16 v71; // ax
  __int64 v72; // r13
  char *v73; // rbx
  __int64 v74; // rdx
  unsigned int v75; // eax
  unsigned int *v76; // rdx
  unsigned int v77; // ecx
  PWCH Buffer; // r12
  USHORT Length; // r14
  char IsFatNameValid; // al
  bool v82; // zf
  int v83; // eax
  unsigned int v84; // ecx
  __int64 v85; // [rsp+20h] [rbp-60h]
  int v86; // [rsp+20h] [rbp-60h]
  int v87; // [rsp+20h] [rbp-60h]
  __int64 v88; // [rsp+28h] [rbp-58h]
  unsigned int v89; // [rsp+28h] [rbp-58h]
  unsigned int v90; // [rsp+28h] [rbp-58h]
  int v91; // [rsp+30h] [rbp-50h]
  unsigned int v92; // [rsp+30h] [rbp-50h]
  int v93; // [rsp+38h] [rbp-48h]
  __int64 v94; // [rsp+40h] [rbp-40h]
  __int64 v95; // [rsp+48h] [rbp-38h]
  __int64 v96; // [rsp+50h] [rbp-30h]
  char *v97; // [rsp+58h] [rbp-28h]
  __int64 v98; // [rsp+60h] [rbp-20h]
  UNICODE_STRING v99; // [rsp+68h] [rbp-18h] BYREF
  int v100; // [rsp+C0h] [rbp+40h]
  char v101; // [rsp+C0h] [rbp+40h]
  __int64 v103; // [rsp+D0h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a1 + 96);
  v5 = a3[1];
  v94 = v4;
  v99 = 0LL;
  if ( v5 < 0xE )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v8 = a3[1];
    v91 = *((unsigned __int16 *)a3 + 7);
    v89 = *a3;
    v86 = 14;
LABEL_3:
    v9 = 27118;
LABEL_4:
    NtfsRepairLogAddMsg(a4, v9, L"%x%x%x%x", v8, v86, v89, v91);
    return 0;
  }
  v10 = *((_BYTE *)a3 + 8);
  if ( v10 >= 2u )
  {
    *(_QWORD *)(a4 + 80) |= 0x8000000uLL;
    v11 = 27119;
    v12 = *((unsigned __int8 *)a3 + 8);
    LODWORD(v88) = *((unsigned __int16 *)a3 + 7);
    v13 = *a3;
LABEL_7:
    LODWORD(v85) = v13;
    v14 = v11;
LABEL_8:
    NtfsRepairLogAddMsg(a4, v14, L"%x%x%x", v12, v85, v88);
    return 0;
  }
  v15 = 64;
  if ( v10 )
  {
    v15 = (a3[3] & 0x80FF) != 0 ? 72 : 64;
    if ( v5 < v15 )
    {
      *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
      v91 = *((unsigned __int16 *)a3 + 7);
      v89 = *a3;
      v86 = v15;
LABEL_12:
      v8 = a3[1];
      goto LABEL_3;
    }
  }
  else if ( v5 < 0x18 )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v91 = *((unsigned __int16 *)a3 + 7);
    v89 = *a3;
    v86 = 24;
    goto LABEL_12;
  }
  v16 = *a3;
  if ( *a3 > 0x70 )
  {
    v26 = v16 - 160;
    if ( !v26 )
    {
      if ( !v10 )
      {
        v25 = 27123;
        *(_QWORD *)(a4 + 88) |= 1uLL;
        goto LABEL_36;
      }
      goto LABEL_21;
    }
    v27 = v26 - 32;
    if ( v27 )
    {
      v28 = v27 - 16;
      if ( v28 )
      {
        if ( v28 != 16 )
          goto LABEL_21;
      }
    }
  }
  else if ( v16 != 112 )
  {
    if ( v16 == 16 )
    {
      if ( v10 || (v23 = a3[4], v23 != 72) && v23 != 48 )
      {
        v24 = *(_QWORD *)(a4 + 80);
        if ( !v10 )
        {
          LODWORD(v88) = 72;
          *(_QWORD *)(a4 + 80) = v24 | 0x40000000;
          v12 = a3[4];
          v14 = 27121;
          LODWORD(v85) = 48;
          goto LABEL_8;
        }
        *(_QWORD *)(a4 + 80) = v24 | 0x20000000;
        goto LABEL_28;
      }
    }
    else
    {
      v17 = v16 - 32;
      if ( (unsigned int)v17 > 0x30 || (v18 = 0x1000100000001LL, !_bittest64(&v18, v17)) )
      {
        if ( v16 != 96 )
          goto LABEL_21;
      }
    }
  }
  if ( *((_BYTE *)a3 + 9) )
  {
    v25 = 27122;
    *(_QWORD *)(a4 + 80) |= 0x80000000uLL;
    goto LABEL_36;
  }
LABEL_21:
  IsEnabledDeviceUsage = Feature_2447522107__private_IsEnabledDeviceUsage();
  v20 = *((unsigned __int8 *)a3 + 9);
  if ( IsEnabledDeviceUsage )
  {
    v21 = 2 * v20;
    v22 = *((_BYTE *)a3 + 8) != 0 ? 64 : 24;
  }
  else
  {
    v21 = *((unsigned __int8 *)a3 + 9);
    v22 = 0;
  }
  v29 = *((unsigned __int16 *)a3 + 5);
  v100 = v21;
  if ( (v29 & 1) != 0
    || (LODWORD(v103) = *((unsigned __int16 *)a3 + 5), v30 = v29, (_BYTE)v20) && (unsigned int)v29 < v22
    || (v31 = a3[1], v21 + (int)v29 > (unsigned int)v31) )
  {
    *(_QWORD *)(a4 + 88) |= 2uLL;
    NtfsRepairLogAddMsg(a4, 27124, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
    v82 = (unsigned int)Feature_2447522107__private_IsEnabledDeviceUsage() == 0;
    v83 = *((unsigned __int8 *)a3 + 9);
    if ( v82 )
    {
      LOWORD(v84) = 2 * (v83 + 36);
    }
    else
    {
      v84 = 2 * v83 + 72;
      if ( v84 >= a3[1] )
        LOWORD(v84) = a3[1];
    }
    v42 = v84;
    goto LABEL_176;
  }
  v32 = (_WORD *)((char *)a3 + v29);
  v33 = 0;
  if ( (_BYTE)v20 )
  {
    while ( v32[v33] )
    {
      if ( ++v33 >= v20 )
        goto LABEL_47;
    }
    *(_QWORD *)(a4 + 88) |= 4uLL;
    v41 = 27125;
    goto LABEL_54;
  }
LABEL_47:
  if ( !*a3 || (IsTypeCodeValid = NtfsIsTypeCodeValid(v94, *a3), v37 = 0LL, !IsTypeCodeValid) )
  {
    *(_QWORD *)(a4 + 88) |= 8uLL;
    v25 = 27126;
    goto LABEL_36;
  }
  v38 = *((_BYTE *)a3 + 8);
  v39 = *(_QWORD *)(v94 + 4712) + 160LL * ((v36 >> 4) - 1);
  v40 = *(_DWORD *)(v39 + 140);
  if ( !v38 && (*((_BYTE *)a3 + 22) & 1) != 0 && (v40 & 2) == 0 )
    goto LABEL_52;
  if ( (v40 & 0x10) != 0 && (v38 || (*((_BYTE *)a3 + 22) & 1) == 0) )
  {
    *(_QWORD *)(a4 + 88) |= 0x20uLL;
    v25 = 27128;
    goto LABEL_36;
  }
  if ( (v40 & 2) != 0 && v35 )
  {
LABEL_61:
    *(_QWORD *)(a4 + 88) |= 0x40uLL;
    v41 = 27129;
LABEL_54:
    NtfsRepairLogAddMsg(a4, v41, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
    v42 = 2 * (*((unsigned __int8 *)a3 + 9) + 36);
LABEL_176:
    v76 = a3;
    goto LABEL_177;
  }
  if ( (v40 & 0x20) != 0 && !v35 )
  {
    *(_QWORD *)(a4 + 88) |= 0x80uLL;
    v25 = 27130;
    goto LABEL_36;
  }
  if ( (v40 & 0x40) != 0 )
  {
    if ( v38 )
    {
      *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
LABEL_28:
      v25 = 27120;
LABEL_36:
      LODWORD(v85) = *((unsigned __int16 *)a3 + 7);
      NtfsRepairLogAddMsg(a4, v25, L"%x%x", *a3, v85);
      return 0;
    }
    goto LABEL_69;
  }
  if ( !v38 )
  {
LABEL_69:
    v37 = a3[4];
    goto LABEL_72;
  }
  if ( !*((_QWORD *)a3 + 2) )
    v37 = *((_QWORD *)a3 + 6);
LABEL_72:
  if ( v37 )
  {
    if ( v37 < *(_QWORD *)(v39 + 144) )
    {
      *(_QWORD *)(a4 + 88) |= 0x100uLL;
      v43 = 27131;
LABEL_75:
      NtfsRepairLogAddMsg(a4, v43, L"%I64x%I64x%x%x");
      return 0;
    }
    v44 = *(_QWORD *)(v39 + 152);
    if ( v44 != -1 && v37 > v44 && v36 != 16 )
    {
      *(_QWORD *)(a4 + 88) |= 0x200uLL;
      v43 = 27132;
      goto LABEL_75;
    }
  }
  if ( !v38 )
  {
    v45 = a3[4];
    if ( v45 > (unsigned int)v31 || (v46 = *((unsigned __int16 *)a3 + 10), v46 > (unsigned int)v31 - v45) )
    {
      *(_QWORD *)(a4 + 88) |= 0x400uLL;
      v50 = 27133;
      v49 = a3[4];
      v93 = *((unsigned __int16 *)a3 + 7);
      v92 = *a3;
      v90 = a3[1];
      v87 = *((unsigned __int16 *)a3 + 10);
      goto LABEL_87;
    }
    if ( v30 + v100 > v46 )
    {
      *(_QWORD *)(a4 + 88) |= 0x800uLL;
      v47 = 27134;
      v48 = *((unsigned __int16 *)a3 + 10);
LABEL_86:
      v49 = *((unsigned __int8 *)a3 + 9);
      v93 = *((unsigned __int16 *)a3 + 7);
      v92 = *a3;
      v90 = v48;
      v87 = *((unsigned __int16 *)a3 + 5);
      v50 = v47;
LABEL_87:
      NtfsRepairLogAddMsg(a4, v50, L"%x%x%x%x%x", v49, v87, v90, v92, v93);
      return 0;
    }
    if ( (*((_BYTE *)a3 + 22) & 1) != 0 && v35 )
      goto LABEL_61;
LABEL_90:
    if ( *a3 == 48 )
    {
      if ( (*((_BYTE *)a3 + 22) & 1) == 0 )
      {
LABEL_52:
        *(_QWORD *)(a4 + 88) |= 0x10uLL;
        v25 = 27127;
        goto LABEL_36;
      }
      if ( (unsigned int)Feature_2626304313__private_IsEnabledDeviceUsage() && a3[4] < 0x44 )
      {
        *(_QWORD *)(a4 + 88) |= 0x100000uLL;
        v11 = 27145;
        v12 = a3[4];
        LODWORD(v88) = *((unsigned __int16 *)a3 + 7);
        v13 = *a3;
        goto LABEL_7;
      }
      v73 = (char *)a3 + *((unsigned __int16 *)a3 + 10);
      v74 = (unsigned __int8)v73[64];
      if ( !(_BYTE)v74 )
      {
        *(_QWORD *)(a4 + 88) |= 0x80000uLL;
        LODWORD(v85) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27146, L"%x%x", *a3, v85);
        if ( (unsigned int)Feature_2447522107__private_IsEnabledDeviceUsage() )
        {
          v75 = a3[4];
          if ( v75 > 0x64 )
            LOWORD(v75) = 100;
        }
        else
        {
          LOWORD(v75) = 100;
        }
        v42 = v75;
LABEL_151:
        v76 = (unsigned int *)v73;
LABEL_177:
        NtfsRepairLogAddData(a4, v76, v42);
        return 0;
      }
      if ( 2 * v74 + 66 != a3[4] )
      {
        *(_QWORD *)(a4 + 88) |= 0x100000uLL;
        LODWORD(v88) = *((unsigned __int16 *)a3 + 7);
        LODWORD(v85) = *a3;
        NtfsRepairLogAddMsg(a4, 27145, L"%x%x%x", a3[4], v85, v88);
LABEL_154:
        if ( (unsigned int)Feature_2447522107__private_IsEnabledDeviceUsage() )
        {
          v77 = 2 * (unsigned __int8)v73[64];
          if ( v77 >= a3[4] )
            LOWORD(v77) = a3[4];
        }
        else
        {
          LOWORD(v77) = 2 * (unsigned __int8)v73[64];
        }
        v42 = v77;
        goto LABEL_151;
      }
      Buffer = (PWCH)(v73 + 66);
      Length = 2 * v74;
      v99.Buffer = (PWCH)(v73 + 66);
      v99.MaximumLength = 2 * v74;
      v99.Length = 2 * v74;
      if ( (v73[65] & 2) != 0 )
      {
        IsFatNameValid = NtfsIsFatNameValid(v94, &v99);
        Buffer = v99.Buffer;
        Length = v99.Length;
      }
      else
      {
        IsFatNameValid = NtfsIsFileNameValid(&v99.Length, 0);
      }
      if ( !IsFatNameValid && (*(_DWORD *)(a2 + 8) != 5 || Length != 2 || *Buffer != 46) )
      {
        *(_QWORD *)(a4 + 88) |= 0x200000uLL;
        LODWORD(v85) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27147, L"%x%x", *a3, v85);
        goto LABEL_154;
      }
    }
    return 1;
  }
  v51 = *((unsigned __int16 *)a3 + 16);
  v52 = 0LL;
  if ( (unsigned int)v51 >= (unsigned int)v31 )
  {
    *(_QWORD *)(a4 + 88) |= 0x1000uLL;
    v9 = 27135;
    v8 = *((unsigned __int16 *)a3 + 16);
    v91 = *((unsigned __int16 *)a3 + 7);
    v89 = *a3;
    v86 = a3[1];
    goto LABEL_4;
  }
  if ( (((_DWORD)v51 + 7) & 0xFFFFFFF8) != (_DWORD)v51 )
  {
    *(_QWORD *)(a4 + 88) |= 0x2000uLL;
    v11 = 27282;
    v12 = *((unsigned __int16 *)a3 + 16);
    LODWORD(v88) = *((unsigned __int16 *)a3 + 7);
    v13 = *a3;
    goto LABEL_7;
  }
  v53 = *((_QWORD *)a3 + 2);
  v98 = v53;
  if ( !v53 && (unsigned int)v51 < v15 )
  {
    *(_QWORD *)(a4 + 88) |= 0x4000uLL;
    v9 = 27136;
    v8 = *((unsigned __int16 *)a3 + 16);
    v91 = *((unsigned __int16 *)a3 + 7);
    v89 = *a3;
    v86 = v15;
    goto LABEL_4;
  }
  if ( v35 && v100 + (int)v103 > (unsigned int)v51 )
  {
    *(_QWORD *)(a4 + 88) |= 0x8000uLL;
    v47 = 27137;
    v48 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_86;
  }
  if ( v35 == 4 && *v32 == 36 && v32[1] == 66 && v32[2] == 97 && v32[3] == 100 || (v101 = 1, (a3[3] & 0x80FF) != 0) )
    v101 = 0;
  v54 = (unsigned __int64)a3 + v31;
  v95 = 0LL;
  v55 = (char *)a3 + v51;
  v97 = (char *)a3 + v31;
  v56 = *((_BYTE *)a3 + v51);
  v57 = *((_QWORD *)a3 + 2);
  if ( v56 )
  {
    while ( 1 )
    {
      v58 = v55 + 1;
      v96 = v57;
      v59 = v56 >> 4;
      v60 = v56 & 0xF;
      v61 = v59 & 0xF;
      if ( (unsigned int)v60 > 8 )
        return 0;
      if ( (unsigned int)v61 > 8 )
        return 0;
      if ( (unsigned __int64)&v58[(unsigned int)v61 + 1 + v60] > v54 )
        return 0;
      v62 = &v58[(unsigned int)v60];
      if ( *(v62 - 1) < 0 )
        return 0;
      v103 = 0LL;
      memmove(&v103, v58, (unsigned int)v60);
      v57 += v103;
      v55 = v62;
      if ( (_DWORD)v61 )
      {
        v63 = 0LL;
        v64 = &v62[v61];
        if ( *(v64 - 1) < 0 )
          v63 = -1LL;
        v103 = v63;
        memmove(&v103, v55, (unsigned int)v61);
        v65 = v103 + v95;
        v55 = v64;
        v66 = v96;
        v95 += v103;
        v52 += v57 - v96;
      }
      else
      {
        v66 = v96;
        v65 = v95;
      }
      if ( v101 && !(_DWORD)v61 || (_DWORD)v61 && v57 + v65 - v66 - 1 >= *(_QWORD *)(v94 + 296) )
        return 0;
      v56 = *v55;
      v54 = (unsigned __int64)v97;
      if ( !*v55 )
      {
        v53 = v98;
        break;
      }
    }
  }
  v67 = *((_QWORD *)a3 + 3) + 1LL;
  if ( v57 == v67 )
  {
    if ( !v53 )
    {
      v68 = *((_QWORD *)a3 + 7);
      if ( v68 < 0
        || (v69 = *((_QWORD *)a3 + 6), v68 > v69)
        || (v70 = *((_QWORD *)a3 + 5), v70 < 0)
        || v69 > v70
        || v70 != v67 << *(_BYTE *)(v94 + 488) )
      {
        *(_QWORD *)(a4 + 88) |= 0x10000uLL;
        NtfsRepairLogAddMsg(
          a4,
          27141,
          L"%I64x%I64x%I64x%x%x",
          *((_QWORD *)a3 + 7),
          *((_QWORD *)a3 + 6),
          *((_QWORD *)a3 + 5),
          *a3,
          *((unsigned __int16 *)a3 + 7));
        return 0;
      }
      v71 = *((_WORD *)a3 + 6);
      if ( (v71 & 0x80FF) != 0 )
      {
        v72 = *(unsigned int *)(v94 + 356) * v52;
        v71 = *((_WORD *)a3 + 6);
        if ( v72 )
        {
          if ( *((_QWORD *)a3 + 8) != v72 )
          {
            *(_QWORD *)(a4 + 88) |= 0x20000uLL;
            NtfsRepairLogAddMsg(
              a4,
              27255,
              L"%I64x%I64x%x%x",
              *((_QWORD *)a3 + 8),
              *((_QWORD *)a3 + 5),
              *a3,
              *((unsigned __int16 *)a3 + 7));
            v71 = *((_WORD *)a3 + 6);
            *((_QWORD *)a3 + 8) = v72;
          }
        }
      }
      if ( (v71 & 0xC0FF) != 0 && *((_QWORD *)a3 + 5) % (1LL << *((_BYTE *)a3 + 34)) )
      {
        *(_QWORD *)(a4 + 88) |= 0x40000uLL;
        NtfsRepairLogAddMsg(a4, 27143, L"%I64x%x%x%x");
        return 0;
      }
    }
    goto LABEL_90;
  }
  return 0;
}
