/*
 * XREFs of ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18008D6D0
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18008CE8C (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x18008D500 (--R-$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEA.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18008D5B0 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 * Callees:
 *     memcpy_s @ 0x180072FA0 (memcpy_s.c)
 *     ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18008D190 (-Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z.c)
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z @ 0x18008EE30 (-UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1801150CA (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1801E4E54 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1801E5450 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 */

bool __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        unsigned __int64 this,
        unsigned __int64 a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rsi
  unsigned __int8 *v8; // rbx
  char v9; // al
  unsigned int v10; // r14d
  unsigned __int64 v11; // r12
  unsigned __int8 *v12; // r13
  unsigned __int8 *v13; // rdi
  unsigned __int16 v14; // ax
  unsigned __int8 *v15; // r15
  unsigned __int16 v16; // r12
  int v17; // ecx
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // rax
  unsigned int v20; // edi
  unsigned __int16 v21; // cx
  unsigned int v22; // edi
  __int64 v23; // r8
  int v24; // r13d
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int8 *v27; // rdx
  unsigned __int16 v28; // r13
  unsigned __int8 *v29; // r12
  unsigned __int16 v30; // r15
  char v31; // r12
  unsigned __int8 *v32; // rcx
  unsigned __int8 *v33; // rax
  unsigned __int8 *v34; // rdi
  int v35; // ecx
  unsigned __int8 *v36; // rdi
  unsigned __int64 v37; // r15
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // r8
  unsigned __int8 *v40; // rdx
  unsigned __int8 *v41; // r8
  bool result; // al
  char v43; // cl
  unsigned __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // r12
  char v47; // r15
  __int64 v48; // rcx
  unsigned __int64 v49; // r8
  unsigned __int64 v50; // rdi
  unsigned __int64 v51; // rcx
  size_t v52; // rcx
  size_t v53; // r8
  unsigned __int8 *v54; // r8
  bool v55; // zf
  unsigned __int64 v56; // rdi
  void *v57; // r15
  size_t v58; // r14
  size_t v59; // rdi
  unsigned __int16 Source; // [rsp+20h] [rbp-99h] BYREF
  unsigned __int8 *v61; // [rsp+28h] [rbp-91h] BYREF
  void *Src; // [rsp+30h] [rbp-89h]
  unsigned __int8 *v63; // [rsp+38h] [rbp-81h] BYREF
  unsigned __int8 *v64; // [rsp+40h] [rbp-79h]
  size_t Size; // [rsp+48h] [rbp-71h]
  void *Buf1; // [rsp+50h] [rbp-69h]
  unsigned __int8 *v67; // [rsp+58h] [rbp-61h]
  unsigned __int8 *v68; // [rsp+60h] [rbp-59h] BYREF
  unsigned __int16 v69[2]; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int16 v70; // [rsp+6Ch] [rbp-4Dh] BYREF
  unsigned __int16 v71; // [rsp+70h] [rbp-49h] BYREF
  char v72; // [rsp+72h] [rbp-47h]
  int Destination; // [rsp+74h] [rbp-45h] BYREF
  unsigned __int16 v74; // [rsp+78h] [rbp-41h] BYREF
  void *v75[2]; // [rsp+80h] [rbp-39h]
  unsigned __int16 v76; // [rsp+90h] [rbp-29h] BYREF
  char v77; // [rsp+92h] [rbp-27h]
  unsigned int v78; // [rsp+94h] [rbp-25h] BYREF
  unsigned __int16 v79; // [rsp+98h] [rbp-21h] BYREF
  void *Buf2[2]; // [rsp+A0h] [rbp-19h]
  unsigned __int16 v81; // [rsp+B0h] [rbp-9h] BYREF
  char v82; // [rsp+B2h] [rbp-7h]
  int v83; // [rsp+B4h] [rbp-5h] BYREF
  unsigned __int16 v84; // [rsp+B8h] [rbp-1h] BYREF
  __int128 v85; // [rsp+C0h] [rbp+7h]

  v6 = *(_QWORD *)(this + 24);
  v7 = this;
  Src = a4;
  Size = a3;
  Buf1 = (void *)a2;
  if ( !v6 )
    return 0;
  v71 = *(_WORD *)(this + 2);
  v8 = (unsigned __int8 *)(v6 + 10);
  v9 = *(_BYTE *)(this + 4);
  LOBYTE(this) = 0;
  v72 = v9;
  LOBYTE(v69[0]) = 0;
  v10 = 0;
  Destination = 0;
  v74 = 0;
  *(_OWORD *)v75 = 0LL;
  while ( 1 )
  {
    v11 = *(_QWORD *)(v7 + 32);
    v12 = v8;
    v61 = v8;
    if ( v72 == 1 )
    {
      v13 = v8 + 2;
      if ( (unsigned __int64)(v8 + 2) > v11 )
        goto LABEL_92;
      v75[0] = v8;
      if ( v8 )
      {
        v10 = *(unsigned __int16 *)v8;
        Destination = v10;
      }
      else
      {
        *(_DWORD *)_o__errno(this, a2, 0LL) = 22;
        invalid_parameter_noinfo();
        v10 = 0;
        Destination = 0;
      }
    }
    else
    {
      v13 = v8;
      if ( v72 == 2 )
      {
        v13 = v8 + 4;
        if ( (unsigned __int64)(v8 + 4) > v11 )
          goto LABEL_92;
        v75[0] = v8;
        memcpy_s(&Destination, 4uLL, v8, 4uLL);
        v10 = Destination;
      }
    }
    v14 = v71;
    v74 = v71;
    if ( !v71 )
    {
      if ( (unsigned __int64)(v13 + 2) > v11 )
        goto LABEL_92;
      memcpy_s(&v74, 2uLL, v13, 2uLL);
      v14 = v74;
      v13 += 2;
      v10 = Destination;
    }
    v15 = &v13[v14];
    if ( (unsigned __int64)v15 > v11 )
    {
LABEL_92:
      *(_QWORD *)(v7 + 32) = v8;
      v43 = 0;
LABEL_93:
      v44 = 0LL;
      v45 = 0LL;
      if ( !v43 )
      {
        v16 = Size;
        goto LABEL_95;
      }
      goto LABEL_102;
    }
    v16 = Size;
    v8 = &v13[v14];
    v75[1] = v13;
    v17 = Size == v14 ? memcmp_0(Buf1, v13, Size) : Size - v14;
    if ( v17 < 0 )
      break;
    v18 = *(_QWORD *)(v7 + 16);
    if ( !v17 )
    {
      v21 = *(_WORD *)(v7 + 6);
      v22 = 0;
      v23 = *(unsigned __int8 *)(v7 + 8);
      Source = v21;
      v24 = -1;
      v81 = v21;
      LOBYTE(v69[0]) = v23;
      v82 = v23;
      v83 = 0;
      v84 = 0;
      v85 = 0LL;
      if ( v18 )
      {
        v25 = *(_QWORD *)(v7 + 32) - (_QWORD)v15;
        v70 = v21;
        v26 = v25 / v18;
        if ( v10 > v26 )
        {
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v71, v26);
          v23 = *(unsigned __int8 *)(v7 + 8);
          v18 = *(_QWORD *)(v7 + 16);
          v10 = Destination;
          v70 = *(_WORD *)(v7 + 6);
          LOBYTE(v69[0]) = v23;
        }
        v27 = (unsigned __int8 *)v10;
        *(_OWORD *)Buf2 = 0LL;
        v68 = (unsigned __int8 *)v10;
        v28 = 0;
        v29 = &v15[v10 * v18];
        v77 = v23;
        v30 = v70;
        v76 = v70;
        v67 = v29;
        v78 = 0;
        if ( v10 )
        {
          v31 = v69[0];
          v32 = v8;
          v63 = v8;
          while ( 1 )
          {
            v64 = (unsigned __int8 *)((unsigned __int64)v27 >> 1);
            v8 = &v32[*(_QWORD *)(v7 + 16) * ((unsigned __int64)v27 >> 1)];
            v33 = *(unsigned __int8 **)(v7 + 32);
            v61 = v33;
            v34 = v8;
            if ( v31 == 1 )
            {
              v34 = v8 + 2;
              if ( v8 + 2 > v33 )
                goto LABEL_48;
              Buf2[0] = v8;
              memcpy_s(v69, 2uLL, v8, 2uLL);
              v78 = v69[0];
            }
            else
            {
              if ( v31 != 2 )
                goto LABEL_43;
              v34 = v8 + 4;
              if ( v8 + 4 > v33 )
                goto LABEL_48;
              Buf2[0] = v8;
              if ( v8 )
              {
                v78 = *(_DWORD *)v8;
              }
              else
              {
                v78 = 0;
                *(_DWORD *)_o__errno(v32, v27, v23) = 22;
                invalid_parameter_noinfo();
              }
            }
            v33 = v61;
LABEL_43:
            v79 = v30;
            v28 = v30;
            if ( v30 )
              goto LABEL_46;
            if ( v34 + 2 <= v33 )
            {
              memcpy_s(&v79, 2uLL, v34, 2uLL);
              v34 += 2;
              v28 = v79;
              v31 = v77;
              v70 = v76;
LABEL_46:
              if ( &v34[v28] <= v61 )
              {
                Buf2[1] = v34;
                v8 = &v34[v28];
              }
            }
LABEL_48:
            if ( a5 == v28 )
              v35 = memcmp_0(Src, Buf2[1], a5);
            else
              v35 = a5 - v28;
            if ( v35 <= 0 )
              v27 = v64;
            else
              v27 = &v68[-1LL - (_QWORD)v64];
            v30 = v70;
            v68 = v27;
            if ( v35 <= 0 )
              v8 = v63;
            v63 = v8;
            v32 = v8;
            if ( !v27 )
            {
              v10 = Destination;
              v29 = v67;
              break;
            }
          }
        }
        if ( v8 < v29 )
        {
          v36 = v8;
          v37 = *(_QWORD *)(v7 + 32);
          if ( v82 == 1 )
          {
            v36 = v8 + 2;
            if ( (unsigned __int64)(v8 + 2) <= v37 )
            {
              *(_QWORD *)&v85 = v8;
              memcpy_s(&v70, 2uLL, v8, 2uLL);
              v83 = v70;
              goto LABEL_62;
            }
LABEL_74:
            v39 = v84;
LABEL_75:
            v40 = (unsigned __int8 *)*((_QWORD *)&v85 + 1);
          }
          else
          {
            if ( v82 == 2 )
            {
              v36 = v8 + 4;
              if ( (unsigned __int64)(v8 + 4) > v37 )
                goto LABEL_74;
              *(_QWORD *)&v85 = v8;
              memcpy_s(&v83, 4uLL, v8, 4uLL);
              v38 = v81;
            }
            else
            {
LABEL_62:
              v38 = Source;
            }
            v84 = v38;
            v39 = v38;
            if ( !v38 )
            {
              if ( (unsigned __int64)(v36 + 2) > v37 )
                goto LABEL_75;
              memcpy_s(&v84, 2uLL, v36, 2uLL);
              v39 = v84;
              v36 += 2;
            }
            v40 = (unsigned __int8 *)*((_QWORD *)&v85 + 1);
            if ( (unsigned __int64)&v36[v39] <= v37 )
              v40 = v36;
            *((_QWORD *)&v85 + 1) = v40;
          }
          if ( a5 == v39 )
            v24 = memcmp_0(Src, v40, a5);
          else
            v24 = a5 - v39;
LABEL_83:
          if ( !v24 )
          {
            if ( v82 )
            {
              wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v81, a6 + v83);
            }
            else if ( !*(_BYTE *)(v7 + 56) )
            {
              *(_BYTE *)(v7 + 56) = 0;
              return 1;
            }
            result = 1;
            *(_BYTE *)(v7 + 56) = 1;
            return result;
          }
        }
      }
      else if ( v10 )
      {
        while ( 1 )
        {
          v41 = *(unsigned __int8 **)(v7 + 32);
          v63 = v8;
          if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v81, &v63, v41) )
            break;
          v24 = wil::details_abi::UsageIndexProperty::Compare((wil::details_abi::UsageIndexProperty *)&v81, Src, a5);
          if ( v24 > 0 )
          {
            v8 = v63;
            if ( ++v22 < v10 )
              continue;
          }
          goto LABEL_83;
        }
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v71, v22);
        v10 = Destination;
        goto LABEL_83;
      }
      v61 = v8;
      if ( v8 )
      {
        v43 = 1;
        LOBYTE(v69[0]) = 1;
        goto LABEL_93;
      }
      return 1;
    }
    v68 = v15;
    if ( v18 )
    {
      v19 = (*(_QWORD *)(v7 + 32) - *(_QWORD *)(v7 + 24)) / v18;
      a2 = (*(_QWORD *)(v7 + 32) - *(_QWORD *)(v7 + 24)) % v18;
      this = v10;
      if ( v10 > v19 )
      {
        wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v71, v19);
        v18 = *(_QWORD *)(v7 + 16);
        v10 = Destination;
      }
      v8 = &v15[v18 * v10];
    }
    else
    {
      v76 = *(_WORD *)(v7 + 6);
      v20 = 0;
      v77 = *(_BYTE *)(v7 + 8);
      v78 = 0;
      v79 = 0;
      *(_OWORD *)Buf2 = 0LL;
      if ( v10 )
      {
        do
        {
          if ( !wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v76,
                  &v68,
                  *(unsigned __int8 **)(v7 + 32)) )
            break;
          ++v20;
        }
        while ( v20 < v10 );
        v8 = v68;
      }
      wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v71, v20);
      v10 = Destination;
    }
  }
  v8 = v12;
  v44 = 0LL;
  v61 = v12;
LABEL_95:
  v10 = 1;
  Destination = 1;
  v75[1] = Buf1;
  v74 = v16;
  v75[0] = 0LL;
  v45 = v71 ? v71 : v16 + 2LL;
  if ( v72 == 1 )
  {
    v45 += 2LL;
  }
  else if ( v72 == 2 )
  {
    v45 += 4LL;
  }
LABEL_102:
  v46 = *(unsigned __int16 *)(v7 + 6);
  v47 = *(_BYTE *)(v7 + 8);
  v76 = v46;
  v77 = v47;
  v78 = a6;
  v79 = a5;
  Buf2[0] = 0LL;
  Buf2[1] = Src;
  v48 = (_WORD)v46 ? v46 : (unsigned __int16)a5 + 2LL;
  if ( v47 == 1 )
  {
    v48 += 2LL;
  }
  else if ( v47 == 2 )
  {
    v48 += 4LL;
  }
  v49 = *(_QWORD *)(v7 + 32);
  v50 = v48 + v45;
  v51 = *(_QWORD *)(v7 + 40);
  if ( v49 < v51 )
    v44 = *(_QWORD *)(v7 + 40) - v49;
  if ( v44 < v50 )
    return 0;
  v52 = v51 - v50 - (_QWORD)v8;
  v53 = v49 - (_QWORD)v8;
  if ( v53 )
  {
    if ( &v8[v50] && v8 )
    {
      if ( v52 >= v53 )
      {
        memmove_0(&v8[v50], v8, v53);
      }
      else
      {
        *(_DWORD *)_o__errno(v52, v44, v53) = 34;
        invalid_parameter_noinfo();
      }
    }
    else
    {
      *(_DWORD *)_o__errno(v52, v44, v53) = 22;
      invalid_parameter_noinfo();
    }
  }
  v54 = (unsigned __int8 *)(v50 + *(_QWORD *)(v7 + 32));
  v55 = LOBYTE(v69[0]) == 0;
  *(_QWORD *)(v7 + 32) = v54;
  if ( v55 )
  {
    wil::details_abi::UsageIndexProperty::Write((wil::details_abi::UsageIndexProperty *)&v71, &v61, v54);
    v8 = v61;
  }
  else if ( v72 )
  {
    v52 = v10 + 1;
    Destination = v10 + 1;
    if ( v72 == 1 )
    {
      if ( v75[0] )
      {
        *(_WORD *)v75[0] = v10 + 1;
      }
      else
      {
        *(_DWORD *)_o__errno(v52, v44, v54) = 22;
        invalid_parameter_noinfo();
      }
    }
    else if ( v72 == 2 )
    {
      memcpy_s(v75[0], 4uLL, &Destination, 4uLL);
    }
  }
  v56 = *(_QWORD *)(v7 + 32);
  if ( v47 == 1 )
  {
    if ( (unsigned __int64)(v8 + 2) <= v56 )
    {
      Source = a6;
      memcpy_s(v8, 2uLL, &Source, 2uLL);
      v8 += 2;
      goto LABEL_131;
    }
    goto LABEL_148;
  }
  if ( v47 == 2 )
  {
    if ( (unsigned __int64)(v8 + 4) > v56 )
      goto LABEL_148;
    memcpy_s(v8, 4uLL, &v78, 4uLL);
    v57 = Buf2[1];
    v8 += 4;
    LOWORD(v46) = v76;
  }
  else
  {
LABEL_131:
    v57 = Src;
  }
  if ( !(_WORD)v46 )
  {
    if ( (unsigned __int64)(v8 + 2) > v56 )
      goto LABEL_148;
    memcpy_s(v8, v56 - (_QWORD)v8, &v79, 2uLL);
    v57 = Buf2[1];
    v8 += 2;
  }
  v58 = v79;
  if ( (unsigned __int64)&v8[v79] > v56 || (v59 = v56 - (_QWORD)v8, !v79) )
  {
LABEL_148:
    *(_BYTE *)(v7 + 56) = 1;
    return 1;
  }
  if ( !v8 )
    goto LABEL_138;
  if ( v57 && v59 >= v79 )
  {
    memcpy_0(v8, v57, v79);
    result = 1;
    *(_BYTE *)(v7 + 56) = 1;
  }
  else
  {
    memset_0(v8, 0, v59);
    if ( v57 )
    {
      if ( v59 < v58 )
      {
        *(_DWORD *)_o__errno(v52, v44, v54) = 34;
        invalid_parameter_noinfo();
      }
      goto LABEL_148;
    }
LABEL_138:
    *(_DWORD *)_o__errno(v52, v44, v54) = 22;
    invalid_parameter_noinfo();
    result = 1;
    *(_BYTE *)(v7 + 56) = 1;
  }
  return result;
}
