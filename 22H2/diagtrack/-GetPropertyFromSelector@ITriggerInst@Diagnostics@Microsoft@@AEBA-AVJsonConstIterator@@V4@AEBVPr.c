/*
 * XREFs of ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x18004E6BC
 * Callers:
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x18004E4BC (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004F05C (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 * Callees:
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800DD410 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800DD4F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F0960 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        _QWORD *a4)
{
  _QWORD *v6; // r14
  unsigned __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  __m128i v11; // xmm1
  unsigned __int64 v12; // r12
  __int64 i; // r13
  char *v14; // rcx
  char *v15; // r14
  bool v16; // cf
  __int64 v17; // r11
  __int64 *v18; // rdx
  __int32 v19; // esi
  __int64 v20; // rcx
  int v21; // r12d
  __int64 v22; // rax
  unsigned __int32 v23; // r8d
  char *v24; // r9
  signed __int64 v25; // r14
  unsigned __int16 v26; // ax
  unsigned int v27; // edx
  int v29; // r15d
  __int64 v30; // r11
  __int64 v31; // r11
  __int64 v32; // r11
  unsigned int Index; // esi
  unsigned __int64 j; // r14
  __m128i v35; // [rsp+28h] [rbp-59h] BYREF
  unsigned __int64 v36; // [rsp+38h] [rbp-49h]
  __int64 v37; // [rsp+40h] [rbp-41h]
  char *v38; // [rsp+48h] [rbp-39h]
  JsonBuilder *v39[2]; // [rsp+58h] [rbp-29h] BYREF
  __m128i v40; // [rsp+68h] [rbp-19h]
  char v41[8]; // [rsp+78h] [rbp-9h] BYREF
  int v42; // [rsp+80h] [rbp-1h]
  char v43[8]; // [rsp+88h] [rbp+7h] BYREF
  int v44; // [rsp+90h] [rbp+Fh]
  char v45[8]; // [rsp+98h] [rbp+17h] BYREF
  int v46; // [rsp+A0h] [rbp+1Fh]
  int v48; // [rsp+F8h] [rbp+77h]

  v6 = a4;
  v7 = (a4[1] - *a4) / 40LL;
  v8 = *a4 + 40 * v7;
  v9 = v8 - 40;
  if ( *(_QWORD *)(v8 - 16) >= 8uLL )
    v9 = *(_QWORD *)(v8 - 40);
  if ( *(_QWORD *)(v8 - 24) == 1LL
    && (v10 = v9 - (_QWORD)L"*", *(const WCHAR *)((char *)L"*" + v10) >= (unsigned int)asc_1802F3550[0])
    && *(const WCHAR *)((char *)L"*" + v10) <= (unsigned int)asc_1802F3550[0] )
  {
    --v7;
    v48 = 1;
    v29 = 0;
  }
  else
  {
    v48 = 0;
    v29 = 0;
    if ( *(_QWORD *)(v8 - 8) == -2LL )
    {
      --v7;
      v48 = 0;
      v29 = 1;
    }
  }
  v11 = *a3;
  v12 = 0LL;
  v35 = *a3;
  for ( i = 0LL; ; i += 40LL )
  {
    v36 = v12;
    if ( v12 >= v7 )
      break;
    v14 = (char *)(i + *v6);
    v15 = v14;
    v38 = v14;
    v16 = *((_QWORD *)v14 + 3) < 8uLL;
    v17 = *((_QWORD *)v14 + 2);
    v37 = v17;
    if ( !v16 )
    {
      v15 = *(char **)v14;
      v38 = *(char **)v14;
    }
    if ( v17 )
    {
      v18 = (__int64 *)(a1 + 8);
      if ( *(_BYTE *)(*(_QWORD *)v35.m128i_i64[0] + 4LL * v35.m128i_u32[2] + 7) != 0xFF )
      {
        *(_QWORD *)a2 = v18;
        goto LABEL_50;
      }
      if ( (__int64 *)v35.m128i_i64[0] != v18 )
        __int2c();
      v19 = 0;
      if ( *(_DWORD *)(a1 + 16) )
      {
        v20 = *v18;
        if ( *(_BYTE *)(*v18 + 4LL * v35.m128i_u32[2] + 7) >= 0xFEu )
        {
          v21 = *(_DWORD *)(v20 + 4LL * v35.m128i_u32[2] + 8);
          v22 = v35.m128i_i32[2] + ((2 * (*(_DWORD *)(v20 + 4LL * v35.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
          if ( (_DWORD)v22 != v21 )
          {
            v23 = *(_DWORD *)(v20 + 4 * v22);
            while ( 1 )
            {
              if ( *(_BYTE *)(v20 + 4LL * v23 + 7) != 0xFD )
              {
                v24 = (char *)(v20 + 12 + 4LL * v23);
                if ( (*(_DWORD *)(v20 + 4LL * v23 + 4) & 0xFFFFFF) == v17 )
                  break;
              }
LABEL_29:
              if ( v23 == v21 )
                goto LABEL_32;
              v23 = *(_DWORD *)(v20 + 4LL * v23);
              v15 = v38;
            }
            v25 = v15 - v24;
            while ( 1 )
            {
              v26 = *(_WORD *)&v24[v25];
              if ( *(_WORD *)v24 < v26 || *(_WORD *)v24 > v26 )
              {
                v17 = v37;
                goto LABEL_29;
              }
              if ( v17 == 1 )
                break;
              --v17;
              v24 += 2;
            }
            v19 = v23;
          }
LABEL_32:
          v12 = v36;
        }
      }
      v40.m128i_i64[0] = a1 + 8;
      v40.m128i_i32[2] = v19;
      v11 = v40;
      v35 = v40;
      if ( !v19 )
        goto LABEL_39;
    }
    else if ( *((_QWORD *)v14 + 4) != -1LL )
    {
      if ( *(_BYTE *)(*(_QWORD *)v35.m128i_i64[0] + 4LL * v35.m128i_u32[2] + 7) != 0xFE )
        goto LABEL_49;
      JsonBuilder::cbegin(v35.m128i_i64[0], v43, &v35);
      JsonBuilder::cend(v30, v41, &v35);
      if ( v44 == v42 )
        goto LABEL_49;
      JsonBuilder::cbegin(v31, v39, &v35);
      Index = (unsigned int)v39[1];
      for ( j = 0LL; j < *(_QWORD *)(*a4 + i + 32); ++j )
      {
        JsonBuilder::cend(v32, v45, &v35);
        if ( Index == v46 )
          goto LABEL_49;
        Index = JsonBuilder::NextIndex(v39[0], Index);
        LODWORD(v39[1]) = Index;
      }
      v11 = *(__m128i *)v39;
      v35 = *(__m128i *)v39;
    }
    v6 = a4;
    ++v12;
  }
  v27 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 8));
  if ( v48 == (*(_BYTE *)(*(_QWORD *)v11.m128i_i64[0] + 4LL * v27 + 7) == 0xFF)
    && v29 == (*(_BYTE *)(*(_QWORD *)v11.m128i_i64[0] + 4LL * v27 + 7) == 0xFE) )
  {
LABEL_39:
    *(__m128i *)a2 = v11;
    return a2;
  }
LABEL_49:
  *(_QWORD *)a2 = a1 + 8;
LABEL_50:
  *(_DWORD *)(a2 + 8) = 0;
  return a2;
}
