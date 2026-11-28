/*
 * XREFs of _lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator() @ 0x180034A3C
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180034D40 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 * Callees:
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800338F0 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x1800364D0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180039330 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

__m128i *__fastcall lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator()(__m128i **a1, __m128i *a2)
{
  __m128i *v2; // rax
  __m128i *v3; // r11
  __m128i *v5; // rax
  __int64 v6; // rcx
  __int64 ExtensionObject; // rax
  __m128i *v8; // rcx
  __m128i *v9; // r15
  __m128i *v10; // r14
  unsigned int *v11; // rbx
  __int32 v12; // esi
  __int64 v13; // rdx
  _DWORD *v14; // rcx
  int v15; // r12d
  __int64 v16; // rax
  unsigned __int32 i; // edx
  __int64 v18; // rax
  unsigned __int16 *v19; // r9
  unsigned __int64 v20; // xmm0_8
  unsigned __int64 v21; // r8
  __int64 v22; // rax
  unsigned __int16 v23; // di
  unsigned __int64 v24; // rdi
  __int64 v25; // r13
  __int64 v26; // r12
  size_t v27; // r8
  __int64 v28; // r14
  unsigned int v29; // esi
  unsigned __int64 v30; // r15
  char *v31; // rdx
  int *v32; // rdx
  __m128i v33; // xmm0
  int v34; // eax
  unsigned __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rax
  unsigned __int64 v38; // rdx
  __m128i v40; // [rsp+20h] [rbp-38h] BYREF
  __m128i v41; // [rsp+30h] [rbp-28h] BYREF
  char v42[24]; // [rsp+40h] [rbp-18h] BYREF
  const void **v44; // [rsp+B0h] [rbp+58h]
  __m128i *v45; // [rsp+B8h] [rbp+60h]

  v2 = *a1;
  v3 = a2;
  if ( (*a1)->m128i_i32[2] )
  {
    v8 = &v40;
    v40 = *v2;
  }
  else
  {
    v40.m128i_i64[1] = 8LL;
    v40.m128i_i64[0] = (__int64)L"protocol";
    v5 = a1[2];
    v6 = (__int64)a1[1];
    v41 = *v5;
    ExtensionObject = Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
                        v6,
                        (__int64)v42,
                        (__int64)&v41,
                        &v40);
    v3 = a2;
    v8 = (__m128i *)ExtensionObject;
    v2 = *a1;
  }
  *v2 = *v8;
  v9 = *a1;
  v10 = a1[3];
  v11 = &a1[1]->m128i_u32[2];
  v44 = (const void **)v10;
  v45 = *a1;
  if ( (unsigned int *)(*a1)->m128i_i64[0] != v11 )
    __int2c();
  v12 = 0;
  if ( a1[1][1].m128i_i32[0] )
  {
    v13 = v9->m128i_u32[2];
    v14 = *(_DWORD **)v11;
    if ( *(_BYTE *)(*(_QWORD *)v11 + 4 * v13 + 7) >= 0xFEu )
    {
      v15 = v14[v13 + 2];
      v16 = v9->m128i_i32[2] + ((2 * (v14[v13 + 1] & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v16 != v15 )
      {
        for ( i = v14[v16]; ; i = v14[i] )
        {
          if ( HIBYTE(v14[i + 1]) != 0xFD )
          {
            v18 = v14[i + 1] & 0xFFFFFF;
            v19 = (unsigned __int16 *)&v14[i + 3];
            v41 = *v10;
            v20 = _mm_srli_si128(v41, 8).m128i_u64[0];
            v21 = v20;
            if ( v18 == v20 )
            {
              if ( !v20 )
              {
LABEL_19:
                v12 = i;
                break;
              }
              v22 = v41.m128i_i64[0] - (_QWORD)v19;
              while ( 1 )
              {
                v23 = *(unsigned __int16 *)((char *)v19 + v22);
                if ( *v19 < v23 || *v19 > v23 )
                  break;
                if ( v21 == 1 )
                  goto LABEL_19;
                --v21;
                ++v19;
              }
            }
          }
          if ( i == v15 )
            break;
        }
      }
    }
  }
  v40.m128i_i64[0] = (__int64)v11;
  v40.m128i_i32[2] = v12;
  *v3 = v40;
  if ( !v3->m128i_i32[2] )
  {
    if ( (unsigned int *)v9->m128i_i64[0] != v11 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v11);
    v24 = *(_QWORD *)v11;
    if ( *(_BYTE *)(*(_QWORD *)v11 + 4LL * v9->m128i_u32[2] + 7) < 0xFEu )
      __int2c();
    if ( v10->m128i_i64[1] > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v25 = v10->m128i_u32[2];
    v26 = v11[2];
    v27 = 2 * v25;
    v28 = (unsigned int)v26 + (unsigned int)((unsigned __int64)(2 * v25 + 15) >> 2);
    v29 = v28 + 2;
    if ( (int)v28 + 2 <= (unsigned int)v26 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( v11[3] < v29 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v11, v29);
      v27 = 2 * v25;
    }
    v11[2] = v29;
    v30 = *(_QWORD *)v11;
    *(_DWORD *)(v30 + 4 * v26 + 4) &= 0xFF000000;
    *(_DWORD *)(v30 + 4 * v26 + 4) |= v25 & 0xFFFFFF;
    *(_DWORD *)(v30 + 4 * v26) = 0;
    *(_BYTE *)(v30 + 4 * v26 + 7) = -2;
    v31 = (char *)*v44;
    if ( v24 != *(_QWORD *)v11 && v24 < (unsigned __int64)v31 && (unsigned __int64)v31 < v24 + 4 * v26 )
      v31 += *(_QWORD *)v11 - v24;
    memcpy_0((void *)(v30 + 12 + 4 * v26), v31, v27);
    v3 = a2;
    *(_DWORD *)(v30 + 4 * v26 + 8) = v28;
    v32 = *(int **)v11;
    v40.m128i_i64[0] = (__int64)v11;
    v40.m128i_i32[2] = v26;
    v33 = v40;
    v34 = *v32;
    v32[v28 + 1] &= 0xFF000000;
    v32[v28] = v34;
    HIBYTE(v32[v28 + 1]) = -3;
    *v32 = v28;
    v35 = *(_QWORD *)v11;
    v36 = v45->m128i_u32[2];
    *a2 = v33;
    v37 = *(unsigned int *)(v35 + 4 * v36 + 8);
    *(_DWORD *)(v35 + 4 * v36 + 8) = v26;
    v38 = *(_QWORD *)v11;
    *(_DWORD *)(v38 + 4 * v26) = *(_DWORD *)(*(_QWORD *)v11 + 4 * v37);
    *(_DWORD *)(v38 + 4LL * (unsigned int)v37) = v26;
  }
  return v3;
}
