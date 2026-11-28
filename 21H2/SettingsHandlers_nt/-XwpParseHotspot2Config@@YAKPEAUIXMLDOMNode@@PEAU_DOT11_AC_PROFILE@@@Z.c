/*
 * XREFs of ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1801F7AF0
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1801F8F6C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1801F51D0 (-XcGetFirstNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x1801F52AC (-XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z.c)
 *     ?XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z @ 0x1801F54FC (-XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x1801F559C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1801F67C8 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x1801F6840 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WcDuplicateString @ 0x1801F6F00 (WcDuplicateString.c)
 *     memcpy_s_1 @ 0x180228170 (memcpy_s_1.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XwpParseHotspot2Config(struct IXMLDOMNode *a1, struct _DOT11_AC_PROFILE *a2)
{
  int v4; // r15d
  struct IXMLDOMNodeList *v5; // rbx
  struct IXMLDOMNodeList *v6; // rdi
  struct IXMLDOMNodeList *v7; // rsi
  unsigned int FirstNode; // r14d
  _QWORD *v9; // rax
  int v10; // eax
  int v11; // r14d
  int *v12; // rcx
  __int64 v13; // r12
  __int64 v14; // rdx
  int v15; // eax
  int v16; // r14d
  int *v17; // rcx
  __int64 v18; // r12
  __int64 v19; // rsi
  __int64 v20; // rbx
  __int64 v21; // rdx
  void *v22; // rcx
  int v23; // eax
  int v24; // r12d
  int *v25; // rcx
  __int64 v27; // rbx
  __int64 v28; // rdi
  unsigned __int64 v29; // xmm1_8
  unsigned __int64 v30; // r15
  _BYTE *v31; // r9
  unsigned int v32; // r11d
  unsigned int v33; // r8d
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  __int64 v37; // r10
  unsigned __int64 v38; // r10
  char v39; // al
  char v40; // cl
  char v41; // cl
  unsigned int v42; // ecx
  void *Source; // [rsp+28h] [rbp-79h] BYREF
  struct IXMLDOMNodeList *v44; // [rsp+30h] [rbp-71h] BYREF
  struct IXMLDOMNode *v45; // [rsp+38h] [rbp-69h] BYREF
  int v46; // [rsp+40h] [rbp-61h] BYREF
  struct IXMLDOMNodeList *v47; // [rsp+48h] [rbp-59h] BYREF
  VARIANTARG v48; // [rsp+50h] [rbp-51h] BYREF
  struct IXMLDOMNode *v49; // [rsp+68h] [rbp-39h] BYREF
  struct IXMLDOMNode *v50; // [rsp+70h] [rbp-31h] BYREF
  struct IXMLDOMNode *v51; // [rsp+78h] [rbp-29h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp-21h] BYREF
  __int128 v53; // [rsp+98h] [rbp-9h]
  __int64 v54; // [rsp+B8h] [rbp+17h]
  rsize_t SourceSize; // [rsp+118h] [rbp+77h] BYREF
  int v56; // [rsp+120h] [rbp+7Fh] BYREF

  v54 = -2LL;
  v4 = 0;
  v45 = 0LL;
  v51 = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  v5 = 0LL;
  v44 = 0LL;
  v6 = 0LL;
  v47 = 0LL;
  v7 = 0LL;
  Source = 0LL;
  VariantInit(&pvarg);
  LODWORD(SourceSize) = 0;
  v56 = 0;
  v46 = 0;
  FirstNode = XcGetFirstNode(a1, (const OLECHAR *)L"WLANProfile:Hotspot2", &v45);
  if ( !FirstNode )
  {
    FirstNode = XcGetNodeTypedValue(v45, (const OLECHAR *)L"WLANProfile:DomainName", &pvarg);
    if ( !FirstNode )
    {
      v9 = Xc_Process_user_allocate(0x20uLL);
      *((_QWORD *)a2 + 7) = v9;
      if ( !v9 )
      {
        FirstNode = GetLastError();
        goto LABEL_47;
      }
      FirstNode = WcDuplicateString(pvarg.bstrVal, v9);
      VariantClear(&pvarg);
      if ( !FirstNode )
      {
        if ( !(unsigned int)XcGetFirstNode(v45, (const OLECHAR *)L"WLANProfile:NAIRealm", &v51) )
        {
          if ( (unsigned int)XcGetNodes(v51, (const OLECHAR *)L"WLANProfile:name", &v44, (int *)&SourceSize) )
          {
            v5 = v44;
          }
          else
          {
            v10 = 1;
            v11 = SourceSize;
            if ( (int)SourceSize > 0 )
              v10 = SourceSize;
            *(_QWORD *)(*((_QWORD *)a2 + 7) + 24LL) = Xc_Process_user_allocate(((__int64)v10 << 9) + 8);
            v12 = *(int **)(*((_QWORD *)a2 + 7) + 24LL);
            if ( !v12 )
            {
              FirstNode = GetLastError();
              v5 = v44;
              goto LABEL_47;
            }
            *v12 = v11;
            v5 = v44;
            if ( v11 > 0 )
            {
              v13 = 0LL;
              do
              {
                VariantInit(&v48);
                if ( !(unsigned int)XcGetItemNodeTypedValue(v5, (unsigned int)v4, &v48) )
                {
                  v14 = -1LL;
                  do
                    ++v14;
                  while ( *(_WORD *)(v48.llVal + 2 * v14) );
                  *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 7) + 24LL) + v13 + 8) = v14;
                  memcpy_s_1(
                    (char *)&v7[1].__vftable + *(_QWORD *)(*((_QWORD *)a2 + 7) + 24LL) + 2,
                    0x1FCuLL,
                    v48.bstrVal,
                    2LL * (unsigned __int16)v14);
                }
                VariantClear(&v48);
                VariantClear(&v48);
                ++v4;
                v7 += 64;
                v13 += 512LL;
              }
              while ( v4 < v11 );
              v7 = (struct IXMLDOMNodeList *)Source;
            }
            v4 = 0;
          }
        }
        if ( !(unsigned int)XcGetFirstNode(v45, (const OLECHAR *)L"WLANProfile:Network3GPP", &v50) )
        {
          if ( (unsigned int)XcGetNodes(v50, (const OLECHAR *)L"WLANProfile:PLMNID", &v47, &v56) )
          {
            v6 = v47;
          }
          else
          {
            v15 = 1;
            v16 = v56;
            if ( v56 > 0 )
              v15 = v56;
            *(_QWORD *)(*((_QWORD *)a2 + 7) + 16LL) = Xc_Process_user_allocate(14LL * v15 + 8);
            v17 = *(int **)(*((_QWORD *)a2 + 7) + 16LL);
            if ( !v17 )
            {
              FirstNode = GetLastError();
LABEL_28:
              v6 = v47;
              goto LABEL_47;
            }
            *v17 = v16;
            v6 = v47;
            if ( v16 > 0 )
            {
              v18 = 0LL;
              v19 = 0LL;
              v20 = 0LL;
              do
              {
                VariantInit(&v48);
                if ( !(unsigned int)XcGetItemNodeTypedValue(v6, (unsigned int)v4, &v48) )
                {
                  v21 = -1LL;
                  do
                    ++v21;
                  while ( *(_WORD *)(v48.llVal + 2 * v21) );
                  *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 7) + 16LL) + v19 + 8) = v21;
                  v22 = (void *)(v20 + *(_QWORD *)(*((_QWORD *)a2 + 7) + 16LL) + 10LL);
                  SourceSize = (unsigned __int16)v21;
                  if ( !memcpy_s_1(v22, 0xAuLL, v48.bstrVal, 2LL * (unsigned __int16)v21) )
                    *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 7) + 16LL) + 2 * (v18 + SourceSize) + 10) = 0;
                }
                VariantClear(&v48);
                VariantClear(&v48);
                ++v4;
                v20 += 14LL;
                v19 += 14LL;
                v18 += 7LL;
              }
              while ( v4 < v16 );
              v5 = v44;
              v7 = (struct IXMLDOMNodeList *)Source;
            }
            v4 = 0;
          }
        }
        FirstNode = XcGetFirstNode(v45, (const OLECHAR *)L"WLANProfile:RoamingConsortium", &v49);
        if ( !FirstNode )
        {
          FirstNode = XcGetNodes(v49, (const OLECHAR *)L"WLANProfile:OUI", (struct IXMLDOMNodeList **)&Source, &v46);
          if ( FirstNode )
          {
LABEL_46:
            v7 = (struct IXMLDOMNodeList *)Source;
            goto LABEL_47;
          }
          v23 = 1;
          v24 = v46;
          if ( v46 > 0 )
            v23 = v46;
          *(_QWORD *)(*((_QWORD *)a2 + 7) + 8LL) = Xc_Process_user_allocate(8LL * v23 + 8);
          v25 = *(int **)(*((_QWORD *)a2 + 7) + 8LL);
          if ( !v25 )
          {
            FirstNode = GetLastError();
            goto LABEL_46;
          }
          *v25 = v24;
          v56 = 0;
          v7 = (struct IXMLDOMNodeList *)Source;
          if ( v24 > 0 )
          {
            v27 = 0LL;
            v28 = 0LL;
            do
            {
              VariantInit(&v48);
              Source = 0LL;
              LODWORD(SourceSize) = 0;
              FirstNode = XcGetItemNodeTypedValue(v7, (unsigned int)v4, &v48);
              if ( FirstNode )
              {
                VariantClear(&v48);
              }
              else
              {
                v53 = *(_OWORD *)&v48.vt;
                v29 = _mm_srli_si128(*(__m128i *)&v48.vt, 8).m128i_u64[0];
                v30 = -1LL;
                do
                  ++v30;
                while ( *(_WORD *)(v29 + 2 * v30) );
                if ( v30 <= 0xFFFFFFFF )
                {
                  v31 = Xc_Process_user_allocate((v30 + 1) >> 1);
                  if ( v31 )
                  {
                    v32 = 0;
                    v33 = 0;
                    if ( !v30 )
                      goto LABEL_95;
                    FirstNode = 0;
                    v34 = 0LL;
                    v35 = *((_QWORD *)&v53 + 1);
                    do
                    {
                      v36 = *(unsigned __int16 *)(v35 + 2 * v34);
                      if ( (unsigned __int16)v36 > 0x20u || (v37 = 0x100002600LL, !_bittest64(&v37, v36)) )
                      {
                        if ( (unsigned __int16)(v36 - 48) > 9u
                          && (unsigned __int16)(v36 - 65) > 5u
                          && (unsigned __int16)(v36 - 97) > 5u )
                        {
                          goto LABEL_95;
                        }
                        v38 = (unsigned __int64)v33 >> 1;
                        v39 = 87;
                        if ( (v33 & 1) != 0 )
                        {
                          if ( (unsigned int)v36 <= 0x46 )
                            v39 = 55;
                          v41 = v39;
                          if ( (unsigned int)v36 <= 0x39 )
                            v41 = 48;
                          v31[v38] |= (_BYTE)v36 - v41;
                        }
                        else
                        {
                          if ( (unsigned int)v36 <= 0x46 )
                            v39 = 55;
                          v40 = v39;
                          if ( (unsigned int)v36 <= 0x39 )
                            v40 = 48;
                          v31[v38] = 16 * (v36 - v40);
                        }
                        ++v33;
                        v35 = *((_QWORD *)&v53 + 1);
                      }
                      v34 = ++v32;
                    }
                    while ( v32 < v30 );
                    if ( v33 && (v33 & 1) == 0 )
                    {
                      Source = v31;
                      LODWORD(SourceSize) = v33 >> 1;
                      v31 = 0LL;
                    }
                    else
                    {
LABEL_95:
                      FirstNode = 1206;
                    }
                    if ( v31 )
                      Xc_Process_user_free(v31);
                  }
                  else
                  {
                    FirstNode = GetLastError();
                  }
                  if ( !FirstNode )
                  {
                    v42 = SourceSize;
                    if ( (unsigned int)SourceSize <= 5 )
                    {
                      *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 7) + 8LL) + v27 + 8) = SourceSize;
                      memcpy_s_1((void *const)(v28 + *(_QWORD *)(*((_QWORD *)a2 + 7) + 8LL) + 10LL), 5uLL, Source, v42);
                    }
                  }
                  if ( Source )
                    Xc_Process_user_free(Source);
                }
                else
                {
                  FirstNode = 1206;
                }
                VariantClear(&v48);
                v4 = v56;
              }
              v56 = ++v4;
              v28 += 8LL;
              v27 += 8LL;
            }
            while ( v4 < v24 );
            v5 = v44;
            goto LABEL_28;
          }
        }
      }
    }
  }
LABEL_47:
  VariantClear(&pvarg);
  if ( v7 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v7->Release)(v7);
  if ( v6 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v6->Release)(v6);
  if ( v5 )
    ((void (__fastcall *)(struct IXMLDOMNodeList *))v5->Release)(v5);
  if ( v49 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v49->Release)(v49);
  if ( v50 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v50->Release)(v50);
  if ( v51 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v51->Release)(v51);
  if ( v45 )
    ((void (__fastcall *)(struct IXMLDOMNode *))v45->Release)(v45);
  return FirstNode;
}
