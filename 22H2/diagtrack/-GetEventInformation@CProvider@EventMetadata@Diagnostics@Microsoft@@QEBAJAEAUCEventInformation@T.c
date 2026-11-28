/*
 * XREFs of ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180075240
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180074870 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x180076040 (--0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_ @ 0x180076068 (Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource--FindEvent_--_2_--EventComparato.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_s_1 @ 0x18014A460 (memcpy_s_1.c)
 *     ??_U@YAPEAX_K@Z @ 0x18014D758 (--_U@YAPEAX_K@Z.c)
 *     ?GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttribsResourceData@@@Z @ 0x1802B043C (-GetEventAttribsResource@PublisherManifestResource@@QEBAKPEBUEventAttribsResource@@AEAUEventAttr.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
        Microsoft::Diagnostics::EventMetadata::CProvider *this,
        struct Performance::TdhTools::CEventInformation *a2,
        const struct _EVENT_DESCRIPTOR *a3,
        int a4)
{
  __int64 v5; // rax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v6; // rbx
  __int64 v7; // rax
  const void *v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  __int64 result; // rax
  __int64 v17; // r12
  __int64 v18; // r14
  __int64 v19; // r13
  __int64 v20; // r15
  _DWORD *v21; // rsi
  Microsoft::Diagnostics::EventMetadata::CProvider *v22; // r10
  _QWORD *v23; // rax
  PublisherManifestResource *v24; // r9
  UCHAR Version; // al
  USHORT Id; // cx
  __int64 v27; // rdi
  __int64 v28; // rax
  struct Performance::TdhTools::CEventInformation *v29; // r14
  unsigned __int64 v30; // r13
  _DWORD *v31; // r9
  unsigned int v32; // r12d
  unsigned int v33; // r8d
  unsigned int v34; // edx
  unsigned int v35; // eax
  _DWORD *v36; // r9
  __int64 v37; // r8
  unsigned int v38; // edx
  __int64 v39; // rax
  unsigned int *v40; // rdx
  __int64 v41; // r8
  unsigned int *v42; // rdx
  _DWORD *v43; // r9
  __int64 v44; // r8
  unsigned int v45; // edx
  __int64 v46; // rax
  unsigned int *v47; // rdx
  __int64 v48; // r8
  unsigned int *v49; // rdx
  _DWORD *v50; // r9
  __int64 v51; // r8
  unsigned int v52; // edx
  __int64 v53; // rax
  unsigned int *v54; // rdx
  __int64 v55; // r8
  unsigned int *v56; // rdx
  _DWORD *v57; // r9
  __int64 v58; // r8
  unsigned int v59; // edx
  __int64 v60; // rax
  unsigned int *v61; // rdx
  __int64 v62; // r8
  unsigned int *v63; // rdx
  __int64 v64; // r15
  __int64 v65; // rsi
  Performance::TdhTools::CEventInformation::CPropertyInformation *v66; // rax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v67; // rdi
  char *v68; // rdx
  Performance::TdhTools::CEventInformation::CPropertyInformation *i; // r14
  unsigned int j; // edi
  unsigned __int64 v72; // r11
  _DWORD *v73; // r10
  __int64 v74; // r9
  const struct std::nothrow_t *v75; // rdx
  __int64 v76; // rax
  __int64 v77; // r9
  int v78; // edx
  __int16 v79; // ax
  __int16 v80; // cx
  unsigned int v81; // eax
  unsigned int v82; // eax
  unsigned int v83; // eax
  unsigned int v84; // eax
  unsigned int v85; // eax
  bool v86; // zf
  unsigned int v87; // eax
  unsigned int v88; // eax
  unsigned __int16 v89; // ax
  __int64 v90; // rcx
  unsigned int v91; // r11d
  unsigned int v92; // r8d
  const struct EventAttribsResource *v93; // r10
  __int64 v94; // r9
  unsigned int v97; // [rsp+28h] [rbp-D0h]
  _QWORD v100[3]; // [rsp+48h] [rbp-B0h] BYREF
  char Destination[20]; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v102; // [rsp+74h] [rbp-84h]
  _DWORD *v103; // [rsp+78h] [rbp-80h]
  __int64 v104; // [rsp+80h] [rbp-78h]
  __int64 v105; // [rsp+88h] [rbp-70h]
  __int64 v106; // [rsp+90h] [rbp-68h]
  __int64 v107; // [rsp+A8h] [rbp-50h]

  try
  {
    v5 = *(_QWORD *)this;
    if ( !*(_QWORD *)this )
      return 2147549183LL;
    v6 = 0LL;
    v100[2] = 0LL;
    v7 = *(_QWORD *)(v5 + 32);
    if ( v7
      && (v8 = (const void *)Find__EVENT_DESCRIPTOR_EventResource__PublisherManifestResource::FindEvent_::_2_::EventComparator_(
                               a3,
                               v7 + 16,
                               *(unsigned int *)(v7 + 8))) != 0LL )
    {
      v9 = *(_QWORD *)this;
      memcpy_s_1(Destination, 0x30uLL, v8, 0x30uLL);
      if ( v102
        && ((v10 = *(_DWORD *)(v9 + 144) - *(_DWORD *)(v9 + 128), v102 < v10)
         || v102 + 40 < v102
         || v102 + 40 > v10 + *(_DWORD *)(*(_QWORD *)(v9 + 144) + 4LL))
        || (_DWORD)v103
        && ((v11 = *(_DWORD *)(v9 + 144) - *(_DWORD *)(v9 + 128), (unsigned int)v103 < v11)
         || (int)v103 + 12 < (unsigned int)v103
         || (int)v103 + 12 > v11 + *(_DWORD *)(*(_QWORD *)(v9 + 144) + 4LL))
        || HIDWORD(v103)
        && ((v12 = *(_DWORD *)(v9 + 144) - *(_DWORD *)(v9 + 128), HIDWORD(v103) < v12)
         || HIDWORD(v103) + 12 < HIDWORD(v103)
         || HIDWORD(v103) + 12 > v12 + *(_DWORD *)(*(_QWORD *)(v9 + 144) + 4LL))
        || (_DWORD)v104
        && ((v13 = *(_DWORD *)(v9 + 144) - *(_DWORD *)(v9 + 128), (unsigned int)v104 < v13)
         || (int)v104 + 28 < (unsigned int)v104
         || (int)v104 + 28 > v13 + *(_DWORD *)(*(_QWORD *)(v9 + 144) + 4LL))
        || HIDWORD(v104)
        && (HIDWORD(v104) > 0x3FFFFFFF
         || (v14 = *(_DWORD *)(v9 + 144) - *(_DWORD *)(v9 + 128), (unsigned int)v105 < v14)
         || (v15 = v105 + 4 * HIDWORD(v104), v15 > v14 + *(_DWORD *)(*(_QWORD *)(v9 + 144) + 4LL))
         || v15 < (unsigned int)v105) )
      {
        result = 13LL;
        v17 = v107;
        v18 = v106;
        v19 = v105;
        v20 = v104;
        v21 = v103;
      }
      else
      {
        if ( v102 )
          v21 = (_DWORD *)(*(_QWORD *)(v9 + 128) + v102);
        else
          v21 = 0LL;
        if ( (_DWORD)v103 )
          v20 = *(_QWORD *)(v9 + 128) + (unsigned int)v103;
        else
          v20 = 0LL;
        if ( HIDWORD(v103) )
          v19 = *(_QWORD *)(v9 + 128) + HIDWORD(v103);
        else
          v19 = 0LL;
        if ( (_DWORD)v104 )
          v18 = *(_QWORD *)(v9 + 128) + (unsigned int)v104;
        else
          v18 = 0LL;
        if ( HIDWORD(v105) )
          v17 = *(_QWORD *)(v9 + 128) + HIDWORD(v105);
        else
          v17 = 0LL;
        result = 0LL;
      }
      if ( !(_DWORD)result )
      {
        v22 = this;
        v23 = (_QWORD *)((char *)this + 8);
        if ( *((_QWORD *)this + 4) >= 8uLL )
          v23 = (_QWORD *)*v23;
        *(_QWORD *)a2 = v23;
        v24 = *(PublisherManifestResource **)this;
        v100[0] = v24;
        Version = a3->Version;
        Id = a3->Id;
        v27 = 0LL;
        LOBYTE(v97) = 17;
        BYTE1(v97) = Version;
        HIWORD(v97) = Id;
        v28 = *((_QWORD *)v24 + 12);
        if ( v28 )
        {
          v90 = v28 + 12;
          v91 = *(_DWORD *)(v28 + 8);
          v92 = v91;
          v93 = (const struct EventAttribsResource *)(v28 + 12);
          if ( v91 )
          {
            do
            {
              v94 = v92 >> 1;
              if ( *((_DWORD *)v93 + 2 * v94) >= v97 )
              {
                v92 >>= 1;
              }
              else
              {
                v93 = (const struct EventAttribsResource *)((char *)v93 + 8 * (unsigned int)(v94 + 1));
                v92 += -1 - v94;
              }
            }
            while ( v92 );
            v90 = v28 + 12;
            v24 = (PublisherManifestResource *)v100[0];
          }
          if ( v91 != (unsigned int)(((__int64)v93 - v90) >> 3)
            && *(_DWORD *)v93 == v97
            && !PublisherManifestResource::GetEventAttribsResource(v24, v93, (struct EventAttribsResourceData *)v100) )
          {
            v27 = v100[1];
          }
          v22 = this;
        }
        *((_QWORD *)a2 + 1) = v27;
        if ( v18 )
        {
          v57 = *(_DWORD **)v22;
          v58 = *(unsigned int *)(v18 + 24);
          if ( (_DWORD)v58 )
          {
            v59 = v57[36] - v57[32];
            if ( (unsigned int)v58 < v59 )
              return 13LL;
            if ( (int)v58 + 4 < (unsigned int)v58 )
              return 13LL;
            if ( (int)v58 + 4 > v59 + *(_DWORD *)(*((_QWORD *)v57 + 18) + 4LL) )
              return 13LL;
            v60 = *((_QWORD *)v57 + 16);
            v61 = (unsigned int *)(v60 + v58);
            if ( *(_DWORD *)(v60 + v58) <= 6u )
              return 13LL;
            v62 = *v61;
            if ( (__int64)v61 + v62 - v60 >= (unsigned int)v57[38]
              || *((_WORD *)v61 + ((unsigned __int64)(v62 - 4) >> 1) + 1) )
            {
              return 13LL;
            }
            v63 = v61 + 1;
            v22 = this;
          }
          else
          {
            v63 = 0LL;
          }
          v29 = a2;
          *((_QWORD *)a2 + 2) = v63;
        }
        else
        {
          v29 = a2;
        }
        if ( v20 )
        {
          v50 = *(_DWORD **)v22;
          v51 = *(unsigned int *)(v20 + 8);
          if ( (_DWORD)v51 )
          {
            v52 = v50[36] - v50[32];
            if ( (unsigned int)v51 < v52 )
              return 13LL;
            if ( (int)v51 + 4 < (unsigned int)v51 )
              return 13LL;
            if ( (int)v51 + 4 > v52 + *(_DWORD *)(*((_QWORD *)v50 + 18) + 4LL) )
              return 13LL;
            v53 = *((_QWORD *)v50 + 16);
            v54 = (unsigned int *)(v53 + v51);
            if ( *(_DWORD *)(v53 + v51) <= 6u )
              return 13LL;
            v55 = *v54;
            if ( (__int64)v54 + v55 - v53 >= (unsigned int)v50[38]
              || *((_WORD *)v54 + ((unsigned __int64)(v55 - 4) >> 1) + 1) )
            {
              return 13LL;
            }
            v56 = v54 + 1;
            v22 = this;
          }
          else
          {
            v56 = 0LL;
          }
          *((_QWORD *)v29 + 3) = v56;
        }
        if ( v19 )
        {
          v43 = *(_DWORD **)v22;
          v44 = *(unsigned int *)(v19 + 8);
          if ( (_DWORD)v44 )
          {
            v45 = v43[36] - v43[32];
            if ( (unsigned int)v44 < v45 )
              return 13LL;
            if ( (int)v44 + 4 < (unsigned int)v44 )
              return 13LL;
            if ( (int)v44 + 4 > v45 + *(_DWORD *)(*((_QWORD *)v43 + 18) + 4LL) )
              return 13LL;
            v46 = *((_QWORD *)v43 + 16);
            v47 = (unsigned int *)(v46 + v44);
            if ( *(_DWORD *)(v46 + v44) <= 6u )
              return 13LL;
            v48 = *v47;
            if ( (__int64)v47 + v48 - v46 >= (unsigned int)v43[38]
              || *((_WORD *)v47 + ((unsigned __int64)(v48 - 4) >> 1) + 1) )
            {
              return 13LL;
            }
            v49 = v47 + 1;
            v22 = this;
          }
          else
          {
            v49 = 0LL;
          }
          *((_QWORD *)v29 + 4) = v49;
        }
        if ( v17 )
        {
          v36 = *(_DWORD **)v22;
          v37 = *(unsigned int *)(v17 + 4);
          if ( (_DWORD)v37 )
          {
            v38 = v36[36] - v36[32];
            if ( (unsigned int)v37 < v38 )
              return 13LL;
            if ( (int)v37 + 4 < (unsigned int)v37 )
              return 13LL;
            if ( (int)v37 + 4 > v38 + *(_DWORD *)(*((_QWORD *)v36 + 18) + 4LL) )
              return 13LL;
            v39 = *((_QWORD *)v36 + 16);
            v40 = (unsigned int *)(v39 + v37);
            if ( *(_DWORD *)(v39 + v37) <= 6u )
              return 13LL;
            v41 = *v40;
            if ( (__int64)v40 + v41 - v39 >= (unsigned int)v36[38]
              || *((_WORD *)v40 + ((unsigned __int64)(v41 - 4) >> 1) + 1) )
            {
              return 13LL;
            }
            v42 = v40 + 1;
            v22 = this;
          }
          else
          {
            v42 = 0LL;
          }
          *((_QWORD *)v29 + 5) = v42;
        }
        if ( v21 && (*((_DWORD *)v29 + 17) = v21[5], v30 = (unsigned int)v21[3], (_DWORD)v30) )
        {
          v31 = *(_DWORD **)v22;
          if ( *v21 == 1347241300 )
          {
            v32 = v21[2];
            if ( v32 <= (unsigned int)v30 )
            {
              v33 = v21[4];
              if ( (unsigned int)v30 <= 0xCCCCCCC )
              {
                v34 = v31[36] - v31[32];
                if ( v33 >= v34 )
                {
                  v35 = v33 + 20 * v30;
                  if ( v35 <= v34 + *(_DWORD *)(*((_QWORD *)v31 + 18) + 4LL) && v35 >= v33 )
                  {
                    v64 = *((_QWORD *)v31 + 16) + (unsigned int)v21[4];
                    v65 = (unsigned int)v21[3];
                    v100[0] = v30;
                    v66 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)operator new[](
                                                                                              saturated_mul(
                                                                                                v30,
                                                                                                0x40uLL));
                    v67 = v66;
                    v68 = 0LL;
                    if ( v66 )
                    {
                      for ( i = v66;
                            v65--;
                            i = (Performance::TdhTools::CEventInformation::CPropertyInformation *)((char *)i + 64) )
                      {
                        Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation(i);
                        v68 = 0LL;
                      }
                      v29 = a2;
                    }
                    else
                    {
                      v67 = 0LL;
                    }
                    v6 = v67;
                    *((_DWORD *)v29 + 12) = v30;
                    *((_DWORD *)v29 + 13) = v32;
                    for ( j = 0; ; ++j )
                    {
                      if ( j >= (unsigned int)v30 )
                        goto LABEL_116;
                      v72 = (unsigned __int64)j << 6;
                      v73 = *(_DWORD **)this;
                      v74 = *(unsigned int *)(v64 + 20LL * j + 16);
                      if ( (_DWORD)v74 )
                      {
                        v75 = (const struct std::nothrow_t *)(unsigned int)(v73[36] - v73[32]);
                        if ( (unsigned int)v74 < (unsigned int)v75
                          || (int)v74 + 4 < (unsigned int)v74
                          || (int)v74 + 4 > (unsigned int)((_DWORD)v75 + *(_DWORD *)(*((_QWORD *)v73 + 18) + 4LL))
                          || (v76 = *((_QWORD *)v73 + 16),
                              v75 = (const struct std::nothrow_t *)(v76 + v74),
                              *(_DWORD *)(v76 + v74) <= 6u)
                          || (v77 = *(unsigned int *)v75, (__int64)v75 + v77 - v76 >= (unsigned int)v73[38])
                          || *((_WORD *)v75 + ((unsigned __int64)(v77 - 4) >> 1) + 1) )
                        {
                          if ( v6 )
                            operator delete(v6, v75);
                          return 13LL;
                        }
                        v68 = (char *)v75 + 4;
                      }
                      *(_QWORD *)((char *)v6 + v72) = v68;
                      v78 = 0;
                      if ( (*(_BYTE *)(v64 + 20LL * j) & 1) != 0 )
                      {
                        *(_WORD *)((char *)v6 + v72 + 32) = *(_WORD *)(v64 + 20LL * j + 4);
                        *(_WORD *)((char *)v6 + v72 + 34) = *(_WORD *)(v64 + 20LL * j + 6);
                        v78 = 1;
                      }
                      else
                      {
                        *(_DWORD *)((char *)v6 + v72 + 16) = *(unsigned __int8 *)(v64 + 20LL * j + 4);
                        *(_DWORD *)((char *)v6 + v72 + 20) = *(unsigned __int8 *)(v64 + 20LL * j + 5);
                      }
                      if ( (*(_BYTE *)(v64 + 20LL * j) & 8) != 0 )
                      {
                        v78 |= 0x20u;
                        v79 = *(_WORD *)(v64 + 20LL * j + 12);
                      }
                      else if ( (*(_BYTE *)(v64 + 20LL * j) & 0x10) != 0 )
                      {
                        v78 |= 4u;
                        v79 = *(_WORD *)(v64 + 20LL * j + 12);
                      }
                      else
                      {
                        v79 = 1;
                      }
                      *(_WORD *)((char *)v6 + v72 + 56) = v79;
                      if ( (*(_BYTE *)(v64 + 20LL * j) & 2) != 0 )
                      {
                        v78 |= 0x10u;
                        goto LABEL_144;
                      }
                      if ( (*(_BYTE *)(v64 + 20LL * j) & 4) != 0 )
                      {
                        v78 |= 2u;
LABEL_144:
                        v80 = *(_WORD *)(v64 + 20LL * j + 14);
                        goto LABEL_114;
                      }
                      if ( (*(_BYTE *)(v64 + 20LL * j) & 1) != 0 )
                      {
                        v80 = 0;
                        goto LABEL_114;
                      }
                      v80 = 0;
                      v81 = *(_DWORD *)((char *)v6 + v72 + 16);
                      if ( v81 > 0x132 )
                      {
                        v88 = v81 - 307;
                        if ( !v88 )
                        {
LABEL_131:
                          v80 = 1;
                          goto LABEL_114;
                        }
                        if ( v88 == 1 )
                          goto LABEL_134;
                      }
                      else
                      {
                        if ( v81 == 306 )
                          goto LABEL_185;
                        if ( v81 > 0xD )
                        {
                          v82 = v81 - 15;
                          if ( !v82 )
                            goto LABEL_186;
                          v83 = v82 - 1;
                          if ( !v83 )
                          {
LABEL_134:
                            if ( !a4 )
                            {
LABEL_113:
                              v80 = 8;
                              goto LABEL_114;
                            }
                            v80 = a4;
                            goto LABEL_114;
                          }
                          v84 = v83 - 1;
                          if ( !v84 )
                            goto LABEL_113;
                          v85 = v84 - 1;
                          if ( !v85 )
                          {
LABEL_186:
                            v80 = 16;
                            goto LABEL_114;
                          }
                          v87 = v85 - 2;
                          v86 = v87 == 0;
                          goto LABEL_122;
                        }
                        if ( v81 == 13 )
                          goto LABEL_139;
                        if ( v81 > 0xA )
                        {
                          v87 = v81 - 11;
                          v86 = v87 == 0;
LABEL_122:
                          if ( v86 )
                            goto LABEL_139;
                          if ( v87 == 1 )
                            goto LABEL_113;
                          goto LABEL_114;
                        }
                        if ( v81 >= 9 )
                          goto LABEL_113;
                        if ( v81 >= 3 )
                        {
                          if ( v81 <= 4 )
                            goto LABEL_131;
                          if ( v81 > 6 )
                          {
LABEL_139:
                            v80 = 4;
                            goto LABEL_114;
                          }
LABEL_185:
                          v80 = 2;
                        }
                      }
LABEL_114:
                      *(_WORD *)((char *)v6 + v72 + 58) = v80;
                      if ( (*(_BYTE *)(v64 + 20LL * j) & 0x40) != 0 )
                      {
                        if ( (*(_BYTE *)(v64 + 20LL * j) & 1) != 0 )
                          v89 = *(_WORD *)(v64 + 20LL * j + 8);
                        else
                          v89 = *(_WORD *)(v64 + 20LL * j + 6);
                        *(_DWORD *)((char *)v6 + v72 + 60) = *(unsigned __int16 *)(v64 + 20LL * j + 2) | (v89 << 16);
                        v78 |= 0x40u;
                      }
                      *(_DWORD *)((char *)v6 + v72 + 8) = v78;
                      v68 = 0LL;
                    }
                  }
                }
              }
            }
          }
          result = 13LL;
        }
        else
        {
LABEL_116:
          *((_QWORD *)v29 + 7) = v6;
          result = 0LL;
        }
      }
    }
    else
    {
      result = 2147943568LL;
    }
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
