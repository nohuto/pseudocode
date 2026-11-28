/*
 * XREFs of PciBridgeGetRequirementsForDevice @ 0x1C0060A78
 * Callers:
 *     PciBridgeComputeRequirements @ 0x1C0060300 (PciBridgeComputeRequirements.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     memset @ 0x1C0013200 (memset.c)
 *     PciGetDeviceProperty @ 0x1C0042FE0 (PciGetDeviceProperty.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x1C0055110 (PciArbitrateRequirementInsideBridgeWindow.c)
 */

__int64 __fastcall PciBridgeGetRequirementsForDevice(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // r12
  _DEVICE_OBJECT *v8; // rcx
  __int64 result; // rax
  PVOID v10; // r8
  char *v11; // r13
  unsigned int v12; // edx
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // rsi
  unsigned int v16; // edi
  __int64 v17; // rsi
  char v18; // cl
  unsigned int v19; // edx
  unsigned int v20; // ecx
  int v21; // r12d
  __int64 v22; // rdx
  ULONGLONG v23; // rax
  ULONGLONG v24; // rcx
  ULONGLONG v25; // rax
  ULONGLONG v26; // rax
  _QWORD *v27; // rdx
  ULONGLONG *v28; // r10
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  _QWORD *v31; // r8
  ULONGLONG *v32; // r11
  _QWORD *v33; // r9
  int v34; // r12d
  int v35; // r12d
  ULONGLONG *v36; // rdx
  __int64 v37; // r8
  ULONGLONG v38; // rcx
  ULONGLONG v39; // rax
  __int64 v40; // rdx
  ULONGLONG v41; // rcx
  ULONGLONG v42; // rax
  __int64 v43; // r8
  ULONGLONG v44; // rcx
  unsigned __int64 v45; // rdi
  unsigned int v46; // eax
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // r9
  unsigned __int64 v49; // r13
  _QWORD *v50; // rdx
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // rcx
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // rcx
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rax
  unsigned __int8 v68; // [rsp+20h] [rbp-E0h]
  unsigned int v69; // [rsp+28h] [rbp-D8h]
  ULONGLONG MaximumAddress; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v71; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  struct _IO_RESOURCE_DESCRIPTOR *v73; // [rsp+48h] [rbp-B8h]
  ULONGLONG v74; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v75; // [rsp+58h] [rbp-A8h] BYREF
  ULONGLONG *v76; // [rsp+60h] [rbp-A0h]
  char *v77; // [rsp+68h] [rbp-98h]
  __int64 v78; // [rsp+70h] [rbp-90h]
  __int64 *v79; // [rsp+78h] [rbp-88h]
  __int128 v80; // [rsp+80h] [rbp-80h]
  ULONGLONG Alignment[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v82[40]; // [rsp+A0h] [rbp-60h] BYREF

  v78 = a2;
  v79 = a1;
  memset(v82, 0, sizeof(v82));
  v6 = 0;
  *(_BYTE *)(a3 + 64) = 0;
  *(_BYTE *)a3 = 0;
  *(_BYTE *)(a3 + 32) = 0;
  *(_QWORD *)(a3 + 72) = 0LL;
  v7 = 1LL;
  *(_QWORD *)(a3 + 80) = 1LL;
  *(_QWORD *)(a3 + 16) = 1LL;
  *(_QWORD *)(a3 + 48) = 1LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 88) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_BYTE *)(a4 + 64) = 0;
  *(_BYTE *)a4 = 0;
  *(_BYTE *)(a4 + 32) = 0;
  *(_QWORD *)(a4 + 72) = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 40) = 0LL;
  *(_QWORD *)(a4 + 80) = 1LL;
  *(_QWORD *)(a4 + 16) = 1LL;
  *(_QWORD *)(a4 + 48) = 1LL;
  *(_QWORD *)(a4 + 88) = 0LL;
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 56) = 0LL;
  v8 = *(_DEVICE_OBJECT **)(a2 + 128);
  MaximumAddress = 0LL;
  v80 = 0LL;
  P = 0LL;
  *(_OWORD *)Alignment = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  result = PciGetDeviceProperty(v8, DevicePropertyResourceRequirements, &P);
  if ( (int)result >= 0 )
  {
    v10 = P;
    if ( P )
    {
      v11 = (char *)P + 32;
      v71 = 0;
      v77 = (char *)P + 32;
      if ( !*((_DWORD *)P + 7) )
        goto LABEL_94;
      while ( 1 )
      {
        v12 = *((_DWORD *)v11 + 1);
        v82[2] = 1LL;
        v13 = 0LL;
        v82[6] = 1LL;
        v14 = 0LL;
        v82[30] = 1LL;
        v15 = 0LL;
        v82[22] = 1LL;
        v16 = 0;
        v82[26] = 1LL;
        LOBYTE(v82[8]) = 0;
        LOBYTE(v82[0]) = 0;
        LOBYTE(v82[4]) = 0;
        v82[9] = 0LL;
        v82[1] = 0LL;
        v82[5] = 0LL;
        v82[10] = 1LL;
        v82[11] = 0LL;
        v82[3] = 0LL;
        v82[7] = 0LL;
        LOBYTE(v82[28]) = 0;
        LOBYTE(v82[20]) = 0;
        LOBYTE(v82[24]) = 0;
        v82[29] = 0LL;
        v82[21] = 0LL;
        v82[25] = 0LL;
        v82[31] = 0LL;
        v82[23] = 0LL;
        v82[27] = 0LL;
        if ( v12 )
          break;
LABEL_51:
        v45 = v82[2];
        v46 = 0;
        v47 = v82[6];
        v48 = v82[11];
        v49 = v82[3];
        v69 = 0;
        do
        {
          v50 = (_QWORD *)a3;
          v51 = v13;
          if ( v46 )
            v50 = (_QWORD *)a4;
          if ( v69 )
            v51 = v82[29];
          if ( v50[9] > v51 )
            v51 = v50[9];
          v52 = v50[1];
          v50[9] = v51;
          v53 = v14;
          if ( v69 )
            v53 = v82[21];
          if ( v52 > v53 )
            v53 = v52;
          v54 = v50[5];
          v50[1] = v53;
          v55 = v15;
          if ( v69 )
            v55 = v82[25];
          if ( v54 > v55 )
            v55 = v54;
          v56 = v50[10];
          v50[5] = v55;
          v57 = v7;
          if ( v69 )
            v57 = v82[30];
          if ( v57 > v56 )
            v56 = v57;
          v50[10] = v56;
          v58 = v45;
          if ( v69 )
            v58 = v82[22];
          v59 = v50[2];
          if ( v58 > v59 )
            v59 = v58;
          v50[2] = v59;
          v60 = v47;
          if ( v69 )
            v60 = v82[26];
          v61 = v50[6];
          if ( v60 > v61 )
            v61 = v60;
          v50[6] = v61;
          v62 = v48;
          if ( v69 )
            v62 = v82[31];
          v63 = v50[11];
          if ( v62 > v63 )
            v63 = v62;
          v50[11] = v63;
          v64 = v49;
          if ( v69 )
            v64 = v82[23];
          v65 = v50[3];
          if ( v64 > v65 )
            v65 = v64;
          v66 = v82[7];
          if ( v69 )
            v66 = v82[27];
          v50[3] = v65;
          v67 = v50[7];
          if ( v66 > v67 )
            v67 = v66;
          v50[7] = v67;
          v46 = v69 + 1;
          v69 = v46;
        }
        while ( v46 < 2 );
        v7 = 1LL;
        v10 = P;
        ++v71;
        v11 = &v77[32 * (*((_DWORD *)v77 + 1) - 1) + 40];
        v77 = v11;
        if ( v71 >= *((_DWORD *)P + 7) )
        {
LABEL_94:
          ExFreePoolWithTag(v10, 0x42696350u);
          return v6;
        }
      }
      while ( 1 )
      {
        v17 = (__int64)&v11[32 * v16 + 8];
        v18 = *(_BYTE *)(v17 + 1);
        if ( ((v18 - 1) & 0xF9) == 0 && v18 != 5 )
          break;
LABEL_49:
        v12 = *((_DWORD *)v11 + 1);
        if ( ++v16 >= v12 )
        {
          v7 = v82[10];
          v13 = v82[9];
          v15 = v82[5];
          v14 = v82[1];
          goto LABEL_51;
        }
      }
      if ( *(_BYTE *)v17 == 8 )
      {
LABEL_93:
        v10 = P;
        v6 = -1073741762;
        goto LABEL_94;
      }
      if ( v18 == 3 )
      {
        if ( (*(_BYTE *)(v17 + 4) & 0x44) == 0x40 )
          goto LABEL_15;
      }
      else if ( v18 != 7 )
      {
LABEL_13:
        if ( v18 != 1 || *(char *)(v17 + 4) >= 0 )
        {
          v21 = *(unsigned __int8 *)(v17 + 1);
          v68 = 1;
          v73 = (struct _IO_RESOURCE_DESCRIPTOR *)&v11[32 * v16 + 8];
          *((_QWORD *)&v80 + 1) = RtlIoDecodeMemIoResource(v73, Alignment, 0LL, &MaximumAddress);
          while ( v16 < *((_DWORD *)v11 + 1) - 1 )
          {
            v22 = 32LL * (v16 + 1);
            if ( v11[v22 + 8] != 8 )
              break;
            ++v68;
            v17 = (__int64)&v11[v22 + 8];
            ++v16;
            if ( v21 != (unsigned __int8)v11[v22 + 9] )
              goto LABEL_93;
            v23 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v17, &v74, 0LL, &v75);
            v24 = *((_QWORD *)&v80 + 1);
            if ( *((_QWORD *)&v80 + 1) <= v23 )
              v24 = v23;
            v25 = Alignment[0];
            *((_QWORD *)&v80 + 1) = v24;
            if ( Alignment[0] <= v74 )
              v25 = v74;
            Alignment[0] = v25;
            v26 = MaximumAddress;
            if ( MaximumAddress <= v75 )
              v26 = v75;
            MaximumAddress = v26;
          }
          if ( PciArbitrateRequirementInsideBridgeWindow(*v79, *(_QWORD *)(v78 + 128), v73, v68) )
          {
            v73 = (struct _IO_RESOURCE_DESCRIPTOR *)&v82[1];
            v27 = &v82[11];
            v76 = &v82[6];
            v28 = &v82[10];
            v29 = &v82[5];
            v30 = &v82[9];
            v31 = &v82[3];
            v32 = &v82[2];
            v33 = &v82[7];
          }
          else
          {
            v73 = (struct _IO_RESOURCE_DESCRIPTOR *)&v82[21];
            v27 = &v82[31];
            v76 = &v82[26];
            v28 = &v82[30];
            v29 = &v82[25];
            v30 = &v82[29];
            v31 = &v82[23];
            v32 = &v82[22];
            v33 = &v82[27];
          }
          v34 = v21 - 1;
          if ( v34 )
          {
            v35 = v34 - 2;
            if ( !v35 || v35 == 4 )
            {
              if ( (*(_BYTE *)(v17 + 4) & 4) != 0 )
              {
                v36 = v76;
                v37 = *((_QWORD *)&v80 + 1);
                *v29 += *((_QWORD *)&v80 + 1);
                v38 = Alignment[0];
                if ( *v36 > Alignment[0] )
                  v38 = *v36;
                *v36 = v38;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  *v33 += v37;
              }
              else
              {
                v39 = *v32;
                v40 = *((_QWORD *)&v80 + 1);
                *(_QWORD *)&v73->Option += *((_QWORD *)&v80 + 1);
                v41 = Alignment[0];
                if ( v39 > Alignment[0] )
                  v41 = v39;
                *v32 = v41;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  *v31 += v40;
              }
            }
          }
          else
          {
            v42 = *v28;
            v43 = *((_QWORD *)&v80 + 1);
            *v30 += *((_QWORD *)&v80 + 1);
            v44 = Alignment[0];
            if ( v42 > Alignment[0] )
              v44 = v42;
            *v28 = v44;
            if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
              *v27 += v43;
          }
          goto LABEL_49;
        }
        goto LABEL_15;
      }
      if ( (*(_BYTE *)(v17 + 4) & 0x44) != 0x44 )
        goto LABEL_13;
LABEL_15:
      v19 = v12 - 1;
      if ( v16 < v19 )
      {
        do
        {
          v20 = v16 + 1;
          if ( v11[32 * v16 + 40] != 8 )
            break;
          ++v16;
        }
        while ( v20 < v19 );
      }
      goto LABEL_49;
    }
  }
  return result;
}
