/*
 * XREFs of BasepConvertWin32AttributeList @ 0x18003FFD8
 * Callers:
 *     CreateRemoteThreadEx @ 0x180024DD0 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x180041570 (CreateProcessInternalW.c)
 * Callees:
 *     BasepConvertMitigationPolicyFlags @ 0x18003F1BC (BasepConvertMitigationPolicyFlags.c)
 *     BasepValidateExtendedFlagsAttribute @ 0x18003FCA0 (BasepValidateExtendedFlagsAttribute.c)
 *     BasepConvertMitigationAuditPolicyFlags @ 0x1800B34B4 (BasepConvertMitigationAuditPolicyFlags.c)
 *     BasepConvertBnoIsolationAttribute @ 0x180122964 (BasepConvertBnoIsolationAttribute.c)
 */

__int64 BasepConvertWin32AttributeList(
        int *a1,
        char a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _BYTE *a6,
        _QWORD *a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10,
        _QWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _QWORD *a14,
        __int64 a15,
        _DWORD *a16,
        _OWORD *a17,
        __int64 a18,
        _QWORD *a19,
        __int64 a20,
        unsigned int *a21,
        ...)
{
  unsigned int *v21; // r9
  unsigned int v22; // eax
  _DWORD *v23; // r11
  char v24; // r8
  int InformationProcess; // r10d
  unsigned int v27; // r15d
  __int64 v28; // rdx
  unsigned int v29; // ecx
  int v30; // r12d
  __int64 v31; // r14
  ULONG *ReturnLength; // r11
  __int64 v33; // rdi
  unsigned __int64 v34; // rax
  int v35; // r9d
  char v36; // si
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rax
  __int64 v42; // r9
  __int64 v43; // rdx
  __int16 v44; // cx
  __int64 v45; // rcx
  __int64 v46; // rsi
  int v47; // eax
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  _QWORD *v51; // rax
  __int64 v52; // rax
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  _QWORD *v58; // rax
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  unsigned int v62; // ecx
  unsigned __int8 v63; // al
  __int64 v64; // rdx
  _QWORD *v65; // rcx
  int v66; // ecx
  _DWORD *v67; // rax
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rax
  unsigned __int64 v71; // rax
  int v72; // eax
  __int64 v73; // rcx
  __int64 v74; // rax
  _DWORD *v75; // r8
  __int64 v76; // rax
  unsigned __int64 v77; // rax
  unsigned __int64 v78; // rax
  unsigned __int64 v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // rax
  __int16 *v83; // rdx
  __int64 v84; // r8
  __int64 v85; // rcx
  __int16 v86; // ax
  __int64 v87; // rcx
  __int16 v88; // ax
  __int64 v89; // rcx
  __int16 v90; // ax
  __int64 v91; // rax
  _QWORD *v92; // rcx
  unsigned __int64 v93; // rax
  unsigned __int64 v94; // rax
  __int64 v95; // rcx
  int v96; // r8d
  _QWORD *v97; // rcx
  int v98; // eax
  unsigned int v100; // [rsp+30h] [rbp-28h]
  int v101; // [rsp+34h] [rbp-24h]
  __int64 v102; // [rsp+38h] [rbp-20h]
  int v103; // [rsp+A0h] [rbp+48h] BYREF
  char v104; // [rsp+A8h] [rbp+50h]
  _DWORD *v105; // [rsp+B0h] [rbp+58h]
  __int64 v106; // [rsp+B8h] [rbp+60h]
  __int64 ProcessInformation; // [rsp+148h] [rbp+F0h] BYREF
  va_list ProcessInformationa; // [rsp+148h] [rbp+F0h]
  va_list va1; // [rsp+150h] [rbp+F8h] BYREF

  va_start(va1, a21);
  va_start(ProcessInformationa, a21);
  ProcessInformation = va_arg(va1, _QWORD);
  v106 = a4;
  v105 = a3;
  v104 = a2;
  v21 = a21;
  v22 = a1[2];
  v23 = a3;
  v24 = a2;
  InformationProcess = 0;
  v27 = *a21;
  if ( v22 > a1[1] || v22 > 0x1B )
    return 3221225485LL;
  v103 = 0;
  v28 = 0LL;
  v102 = 0LL;
  v29 = 0;
  v100 = 0;
  v30 = 0;
  if ( !v22 )
    goto LABEL_153;
  v31 = a20;
  ReturnLength = 0LL;
  while ( 1 )
  {
    v33 = (__int64)&a1[6 * v29 + 6];
    v34 = *(_QWORD *)v33;
    v35 = 1 << *(_QWORD *)v33;
    v101 = v35;
    if ( (v35 & *a1) == 0 || (v35 & v30) != 0 || v24 && (v34 & 0x10000) == 0 )
      break;
    v36 = 1;
    if ( v34 > 0x30003 )
    {
      v93 = v34 - 196613;
      if ( v93 )
      {
        v94 = v93 - 1;
        if ( v94 )
        {
          if ( v94 != 196603 )
            return (unsigned int)-1073741811;
          v36 = (char)ReturnLength;
          InformationProcess = BasepValidateExtendedFlagsAttribute(v33, &v103);
          goto LABEL_136;
        }
        if ( v24 && *(_QWORD *)(v33 + 8) == 24LL )
        {
          v28 = 196623LL;
          goto LABEL_143;
        }
      }
      else if ( v24 && *(_QWORD *)(v33 + 8) == 4LL )
      {
        v28 = 196622LL;
        goto LABEL_143;
      }
      goto LABEL_144;
    }
    if ( v34 == 196611 )
    {
      if ( v24 && *(_QWORD *)(v33 + 8) == 16LL )
      {
        v28 = 196620LL;
        goto LABEL_143;
      }
      goto LABEL_144;
    }
    if ( v34 > 0x2000F )
    {
      if ( v34 <= 0x20015 )
      {
        if ( v34 == 131093 )
        {
          if ( *(_QWORD *)(v33 + 8) == 8LL )
          {
            v57 = **(_QWORD **)(v33 + 16);
            v58 = a19;
            goto LABEL_54;
          }
        }
        else
        {
          v68 = v34 - 131088;
          if ( v68 )
          {
            v69 = v68 - 1;
            if ( v69 )
            {
              v70 = v69 - 1;
              if ( v70 )
              {
                v71 = v70 - 1;
                if ( v71 )
                {
                  if ( v71 != 1 )
                    return (unsigned int)-1073741811;
                  v41 = *(_QWORD *)(v33 + 8);
                  if ( v41 && (v41 & 1) == 0 && v41 < 0xFFFF )
                  {
                    v42 = a18;
LABEL_24:
                    v43 = *(_QWORD *)(v33 + 16);
                    v36 = (char)ReturnLength;
                    *(_OWORD *)v42 = 0LL;
                    *(_WORD *)(v42 + 2) = v41;
                    *(_QWORD *)(v42 + 8) = v43;
                    v44 = v41 - 2;
                    if ( *(_WORD *)(v43 + 2 * ((unsigned __int64)(unsigned __int16)v41 >> 1) - 2) != (_WORD)ReturnLength )
                      v44 = v41;
                    *(_WORD *)v42 = v44;
LABEL_136:
                    v28 = v102;
                    goto LABEL_145;
                  }
                }
                else
                {
                  v72 = BasepConvertBnoIsolationAttribute(v33, a15);
                  v28 = v102;
                  ReturnLength = 0LL;
                  InformationProcess = v72;
                  if ( v72 >= 0 )
                  {
                    v73 = a15;
                    v74 = 32LL * v27;
                    *(_QWORD *)(v74 + v31 + 8) = 131096LL;
                    *(_QWORD *)(v74 + v31 + 16) = 40LL;
                    *(_QWORD *)(v74 + v31 + 32) = 0LL;
                    *(_QWORD *)(v74 + v31 + 24) = v73;
                    goto LABEL_98;
                  }
                }
              }
              else if ( *(_QWORD *)(v33 + 8) == 4LL )
              {
                v28 = 131097LL;
                v66 = **(_DWORD **)(v33 + 16);
                v67 = a16;
                goto LABEL_84;
              }
            }
            else if ( *(_QWORD *)(v33 + 8) == 524LL )
            {
              v28 = 131095LL;
              goto LABEL_143;
            }
          }
          else if ( *(_QWORD *)(v33 + 8) == 8LL )
          {
            v75 = a11;
            *a11 = **(_QWORD **)(v33 + 16);
            v76 = 32LL * v27;
            *(_QWORD *)(v76 + v31 + 8) = 131094LL;
            *(_QWORD *)(v76 + v31 + 16) = 8LL;
            goto LABEL_105;
          }
        }
        goto LABEL_144;
      }
      v77 = v34 - 131094;
      if ( v77 )
      {
        v78 = v77 - 1;
        if ( v78 )
        {
          v79 = v78 - 1;
          if ( !v79 )
          {
            v80 = *(_QWORD *)(v33 + 8);
            if ( ((v80 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v80 == 12 )
              return (unsigned int)-1073741811;
            InformationProcess = BasepConvertMitigationAuditPolicyFlags(v33, a10);
            if ( InformationProcess < 0 )
              return (unsigned int)InformationProcess;
            v82 = 32LL * v27;
            *(_QWORD *)(v82 + v31 + 8) = 131099LL;
            *(_QWORD *)(v82 + v31 + 16) = 24LL;
            *(_QWORD *)(v82 + v31 + 32) = ReturnLength;
            *(_QWORD *)(v82 + v31 + 24) = v81;
            goto LABEL_31;
          }
          if ( v79 != 2 )
            return (unsigned int)-1073741811;
          if ( *(_QWORD *)(v33 + 8) == 4LL )
          {
            v75 = a13;
            *a13 = **(_DWORD **)(v33 + 16);
            v76 = 32LL * v27;
            *(_QWORD *)(v76 + v31 + 8) = 131101LL;
            *(_QWORD *)(v76 + v31 + 16) = 4LL;
LABEL_105:
            *(_QWORD *)(v76 + v31 + 32) = ReturnLength;
            *(_QWORD *)(v76 + v31 + 24) = v75;
LABEL_98:
            ++v27;
            v36 = (char)ReturnLength;
            goto LABEL_145;
          }
        }
        else if ( *(_QWORD *)(v33 + 8) == 56LL )
        {
          v83 = *(__int16 **)(v33 + 16);
          v84 = (__int64)a17;
          v36 = (char)ReturnLength;
          v85 = *((_QWORD *)v83 + 1);
          v86 = *v83;
          *a17 = 0LL;
          *(_WORD *)(v84 + 2) = v86;
          *(_QWORD *)(v84 + 8) = v85;
          if ( v85 )
            *(_WORD *)v84 = *v83;
          v87 = *((_QWORD *)v83 + 3);
          v88 = v83[8];
          *(_OWORD *)(v84 + 16) = 0LL;
          *(_WORD *)(v84 + 18) = v88;
          *(_QWORD *)(v84 + 24) = v87;
          if ( v87 )
            *(_WORD *)(v84 + 16) = v83[8];
          v89 = *((_QWORD *)v83 + 5);
          v90 = v83[16];
          *(_OWORD *)(v84 + 32) = 0LL;
          *(_WORD *)(v84 + 34) = v90;
          *(_QWORD *)(v84 + 40) = v89;
          if ( v89 )
            *(_WORD *)(v84 + 32) = v83[16];
          *(_QWORD *)(v84 + 48) = *((_QWORD *)v83 + 6);
          goto LABEL_136;
        }
LABEL_144:
        InformationProcess = -1073741811;
        goto LABEL_145;
      }
      if ( *(_QWORD *)(v33 + 8) != 8LL )
        goto LABEL_144;
      v91 = *(_QWORD *)(v33 + 16);
      v36 = (char)ReturnLength;
      if ( !v91 )
        return (unsigned int)-1073741811;
      v92 = a8;
      *a8 = v91 + 8;
      *((_BYTE *)v92 + 8) = 1;
    }
    else
    {
      if ( v34 == 131087 )
      {
        if ( *(_QWORD *)(v33 + 8) == 4LL )
        {
          v28 = 131093LL;
          v66 = **(_DWORD **)(v33 + 16);
          v67 = a12;
LABEL_84:
          *v67 = v66;
          goto LABEL_143;
        }
        goto LABEL_144;
      }
      if ( v34 > 0x20009 )
      {
        v53 = v34 - 131082;
        if ( v53 )
        {
          v54 = v53 - 1;
          if ( !v54 )
          {
            if ( *(_QWORD *)(v33 + 8) != 4LL )
              return (unsigned int)-1073741811;
            v59 = **(_DWORD **)(v33 + 16);
            if ( v59 > 5 )
            {
              switch ( v59 )
              {
                case 6u:
                  v63 = 33;
                  goto LABEL_77;
                case 7u:
                  v63 = 18;
                  goto LABEL_77;
                case 8u:
                  v63 = -127;
                  goto LABEL_77;
              }
              if ( v59 != -1 )
                return (unsigned int)-1073741811;
              InformationProcess = NtQueryInformationProcess(
                                     (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                     ProcessProtectionInformation,
                                     ProcessInformationa,
                                     1u,
                                     ReturnLength);
              ReturnLength = 0LL;
              v63 = ProcessInformation;
            }
            else
            {
              if ( v59 == 5 )
              {
                v63 = 98;
              }
              else if ( v59 )
              {
                v60 = v59 - 1;
                if ( v60 )
                {
                  v61 = v60 - 1;
                  if ( v61 )
                  {
                    v62 = v61 - 1;
                    if ( v62 )
                    {
                      if ( v62 != 1 )
                        return (unsigned int)-1073741811;
                      v63 = 65;
                    }
                    else
                    {
                      v63 = 49;
                    }
                  }
                  else
                  {
                    v63 = 81;
                  }
                }
                else
                {
                  v63 = 82;
                }
              }
              else
              {
                v63 = 97;
              }
LABEL_77:
              LOBYTE(ProcessInformation) = v63;
            }
            if ( InformationProcess < 0 )
              return (unsigned int)InformationProcess;
            v64 = 32LL * v27;
            *(_QWORD *)(v64 + v31 + 8) = 393233LL;
            *(_QWORD *)(v64 + v31 + 16) = 1LL;
            *(_QWORD *)(v64 + v31 + 32) = ReturnLength;
            *(_QWORD *)(v64 + v31 + 24) = v63;
LABEL_31:
            ++v27;
            v36 = (char)ReturnLength;
            goto LABEL_136;
          }
          v55 = v54 - 1;
          if ( v55 )
          {
            v56 = v55 - 1;
            if ( v56 )
            {
              if ( v56 != 1 )
                return (unsigned int)-1073741811;
              if ( *(_QWORD *)(v33 + 8) == 4LL )
              {
                v28 = 131092LL;
                goto LABEL_143;
              }
            }
            else if ( *(_QWORD *)(v33 + 8) > (unsigned __int64)ReturnLength && (*(_BYTE *)(v33 + 8) & 7) == 0 )
            {
              v28 = 131091LL;
              goto LABEL_143;
            }
          }
          else if ( *(_QWORD *)(v33 + 8) == 8LL )
          {
            v57 = **(_QWORD **)(v33 + 16);
            v58 = a14;
LABEL_54:
            v36 = (char)ReturnLength;
            *v58 = v57;
            goto LABEL_145;
          }
        }
        else if ( *(_QWORD *)(v33 + 8) == 8LL )
        {
          v65 = a8;
          v36 = (char)ReturnLength;
          *a8 = *(_QWORD *)(v33 + 16);
          *((_BYTE *)v65 + 8) = (_BYTE)ReturnLength;
          goto LABEL_145;
        }
        goto LABEL_144;
      }
      if ( v34 != 131081 )
      {
        v37 = v34 - 0x20000;
        if ( v37 )
        {
          v38 = v37 - 2;
          if ( v38 )
          {
            v39 = v38 - 2;
            if ( v39 )
            {
              v40 = v39 - 3;
              if ( !v40 )
              {
                v45 = *(_QWORD *)(v33 + 8);
                if ( ((v45 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v45 == 12 )
                  return (unsigned int)-1073741811;
                v46 = a9;
                v47 = BasepConvertMitigationPolicyFlags(v33, a9);
                ReturnLength = 0LL;
                InformationProcess = v47;
                if ( v47 < 0 )
                  return (unsigned int)InformationProcess;
                v48 = 32LL * v27;
                *(_QWORD *)(v48 + v31 + 8) = 131088LL;
                *(_QWORD *)(v48 + v31 + 16) = 24LL;
                *(_QWORD *)(v48 + v31 + 32) = 0LL;
                *(_QWORD *)(v48 + v31 + 24) = v46;
                goto LABEL_31;
              }
              if ( v40 != 1 )
                return (unsigned int)-1073741811;
              v41 = *(_QWORD *)(v33 + 8);
              if ( v41 && (v41 & 1) == 0 && v41 < 0xFFFF )
              {
                v42 = v106;
                goto LABEL_24;
              }
            }
            else if ( *(_QWORD *)(v33 + 8) == 2LL )
            {
              v28 = 131085LL;
LABEL_143:
              v102 = v28;
              goto LABEL_145;
            }
          }
          else if ( *(_QWORD *)(v33 + 8) > (unsigned __int64)ReturnLength && (*(_BYTE *)(v33 + 8) & 7) == 0 )
          {
            v28 = 131083LL;
            *a6 = 1;
            goto LABEL_143;
          }
        }
        else if ( *(_QWORD *)(v33 + 8) == 8LL )
        {
          v36 = (char)ReturnLength;
          v49 = 32LL * v27++;
          *(_QWORD *)(v49 + v31 + 8) = 393216LL;
          *(_QWORD *)(v49 + v31 + 16) = 8LL;
          *(_QWORD *)(v49 + v31 + 32) = ReturnLength;
          v50 = **(_QWORD **)(v33 + 16);
          v51 = a7;
          *(_QWORD *)(v49 + v31 + 24) = v50;
          *v51 = v50;
          goto LABEL_136;
        }
        goto LABEL_144;
      }
      if ( *(_QWORD *)(v33 + 8) != 24LL )
        return (unsigned int)-1073741811;
      v52 = *(_QWORD *)(v33 + 16);
      if ( *(_DWORD *)(v52 + 20) != (_DWORD)ReturnLength )
        return (unsigned int)-1073741811;
      v36 = (char)ReturnLength;
      *a5 = v52;
    }
LABEL_145:
    if ( InformationProcess < 0 )
      return (unsigned int)InformationProcess;
    v30 |= v101;
    if ( v36 )
    {
      v95 = 32LL * v27++;
      *(_QWORD *)(v95 + v31 + 8) = v28;
      *(_QWORD *)(v95 + v31 + 16) = *(_QWORD *)(v33 + 8);
      *(_QWORD *)(v95 + v31 + 32) = ReturnLength;
      *(_QWORD *)(v95 + v31 + 24) = *(_QWORD *)(v33 + 16);
    }
    v29 = v100 + 1;
    v100 = v29;
    if ( v29 >= a1[2] )
      goto LABEL_151;
    v24 = v104;
  }
  InformationProcess = -1073741811;
LABEL_151:
  if ( InformationProcess >= 0 )
  {
    v21 = a21;
    v23 = v105;
LABEL_153:
    v96 = *a1;
    if ( ((unsigned __int8)*a1 & (unsigned __int8)~(_BYTE)v30 & 2) != 0 )
    {
      v97 = (_QWORD *)*((_QWORD *)a1 + 2);
      if ( *v97 == 393217LL )
        InformationProcess = BasepValidateExtendedFlagsAttribute((__int64)v97, &v103);
      else
        InformationProcess = -1073741811;
      if ( InformationProcess >= 0 )
      {
        v30 |= 2u;
        goto LABEL_159;
      }
    }
    else
    {
LABEL_159:
      if ( (~v30 & v96) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      else
      {
        v98 = v103;
        *v21 = v27;
        *v23 = v98;
      }
    }
  }
  return (unsigned int)InformationProcess;
}
