/*
 * XREFs of ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18003939C
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180030C60 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x1800364D0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180039330 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800A9FB0 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddOsFields(__int64 a1, __int64 a2, char a3)
{
  unsigned int *v4; // rbx
  const wchar_t *v5; // rdi
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  unsigned __int64 v9; // r14
  __int64 v10; // r15
  size_t v11; // rdx
  __int64 v12; // r12
  unsigned int v13; // ebp
  __int64 v14; // rbp
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rsi
  const wchar_t *v17; // r8
  unsigned __int64 v18; // rcx
  _QWORD *v19; // r14
  __int64 v20; // rax
  unsigned __int64 v21; // rdx
  bool v22; // cf
  __int64 v23; // rax
  const wchar_t *v24; // r15
  unsigned __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rbp
  size_t v28; // rdx
  unsigned int v29; // esi
  unsigned __int64 v30; // r12
  __int64 v31; // rsi
  unsigned __int64 v32; // rbp
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  __int64 result; // rax
  size_t Size; // [rsp+30h] [rbp-68h]
  int v38[2]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v39; // [rsp+40h] [rbp-58h]
  int v41; // [rsp+A0h] [rbp+8h]
  __int64 v43; // [rsp+B8h] [rbp+20h]

  v4 = (unsigned int *)(a1 + 8);
  v5 = L"name";
  if ( !a3 )
    v5 = L"os";
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( v5[v7] );
  *(_QWORD *)v38 = *(_QWORD *)a2;
  if ( *(unsigned int **)v38 != v4 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v4);
  v8 = *(unsigned int *)(a2 + 8);
  v9 = *(_QWORD *)v4;
  v43 = v8;
  if ( *(_BYTE *)(*(_QWORD *)v4 + 4 * v8 + 7) < 0xFEu )
    __int2c();
  if ( v7 > 0xFFFFFF )
    goto LABEL_50;
  v10 = v4[2];
  v11 = 2LL * (unsigned int)v7;
  v12 = (unsigned int)v10 + (unsigned int)((v11 + 15) >> 2);
  v13 = v12 + 4;
  if ( (int)v12 + 4 <= (unsigned int)v10 )
    goto LABEL_49;
  if ( v4[3] < v13 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v4, v13);
    v11 = 2LL * (unsigned int)v7;
  }
  v4[2] = v13;
  v14 = v10;
  v15 = *(_QWORD *)v4;
  *(_DWORD *)(v15 + 4 * v14 + 4) &= 0xFF000000;
  *(_DWORD *)(v15 + 4 * v14 + 4) |= v7 & 0xFFFFFF;
  *(_BYTE *)(v15 + 4 * v14 + 7) = -11;
  *(_DWORD *)(v15 + 4 * v14) = 0;
  v16 = *(_QWORD *)v4;
  if ( v9 != *(_QWORD *)v4 && v9 < (unsigned __int64)v5 && (unsigned __int64)v5 < v9 + 4 * v14 )
    v5 = (const wchar_t *)((char *)v5 + v16 - v9);
  memcpy_0((void *)(v15 + 12 + 4 * v14), v5, v11);
  *(_DWORD *)(v15 + 4 * v14 + 8) = 14;
  v17 = L"Windows";
  if ( v9 != v16 && v9 < (unsigned __int64)L"Windows" && (unsigned __int64)L"Windows" < v9 + 4 * v14 )
    v17 = (wchar_t *)((char *)L"Windows" + v16 - v9);
  v18 = *(_QWORD *)v4;
  *(_QWORD *)(v18 + 4 * v12) = *(_QWORD *)v17;
  v19 = (_QWORD *)(a1 + 392);
  *(_DWORD *)(v18 + 4 * v12 + 8) = *((_DWORD *)v17 + 2);
  *(_WORD *)(v18 + 4 * v12 + 12) = v17[6];
  v20 = *(unsigned int *)(*(_QWORD *)v4 + 4 * v43 + 8);
  *(_DWORD *)(*(_QWORD *)v4 + 4 * v43 + 8) = v14;
  v21 = *(_QWORD *)v4;
  *(_DWORD *)(v21 + 4 * v14) = *(_DWORD *)(*(_QWORD *)v4 + 4 * v20);
  *(_DWORD *)(v21 + 4LL * (unsigned int)v20) = v14;
  v22 = *(_QWORD *)(a1 + 416) < 8uLL;
  v23 = *(_QWORD *)(a1 + 408);
  v41 = v23;
  if ( !v22 )
    v19 = (_QWORD *)*v19;
  v24 = L"ver";
  if ( !a3 )
    v24 = L"osVer";
  do
    ++v6;
  while ( v24[v6] );
  if ( *(unsigned int **)v38 != v4 )
    __int2c();
  if ( !v4[2] )
  {
    *(_QWORD *)v38 = 0LL;
    v39 = 0LL;
    JsonBuilder::CreateValue((int)v4, (int)v38, 255, 0, 0LL);
    LODWORD(v23) = v41;
  }
  v25 = *(_QWORD *)v4;
  if ( *(_BYTE *)(*(_QWORD *)v4 + 4 * v43 + 7) < 0xFEu )
    __int2c();
  v26 = (unsigned int)(2 * v23);
  if ( v6 > 0xFFFFFF )
LABEL_50:
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( (unsigned int)v26 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v27 = v4[2];
  Size = (unsigned int)(2 * v23);
  v28 = 2LL * (unsigned int)v6;
  v29 = v27 + ((v28 + 15) >> 2) + ((unsigned __int64)(v26 + 3) >> 2);
  *(_QWORD *)v38 = (unsigned int)v27 + (unsigned int)((v28 + 15) >> 2);
  if ( v29 <= (unsigned int)v27 )
LABEL_49:
    std::_Xlength_error("JsonBuilder - too much data");
  if ( v4[3] < v29 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v4, v29);
    v28 = 2LL * (unsigned int)v6;
  }
  v4[2] = v29;
  v30 = *(_QWORD *)v4;
  v31 = v27;
  *(_DWORD *)(v30 + 4 * v27 + 4) &= 0xFF000000;
  *(_DWORD *)(v30 + 4 * v27 + 4) |= v6 & 0xFFFFFF;
  *(_BYTE *)(v30 + 4 * v27 + 7) = -11;
  *(_DWORD *)(v30 + 4 * v27) = 0;
  v32 = *(_QWORD *)v4;
  if ( v25 != *(_QWORD *)v4 && v25 < (unsigned __int64)v24 && (unsigned __int64)v24 < v25 + 4 * v31 )
    v24 = (const wchar_t *)((char *)v24 + v32 - v25);
  memcpy_0((void *)(v30 + 12 + 4 * v31), v24, v28);
  *(_DWORD *)(v30 + 4 * v31 + 8) = 2 * v41;
  if ( v19 )
  {
    if ( v25 != v32 && v25 < (unsigned __int64)v19 && (unsigned __int64)v19 < v25 + 4 * v31 )
      v19 = (_QWORD *)((char *)v19 + v32 - v25);
    memcpy_0((void *)(*(_QWORD *)v4 + 4LL * (unsigned int)v38[0]), v19, Size);
  }
  v33 = *(unsigned int *)(*(_QWORD *)v4 + 4 * v43 + 8);
  *(_DWORD *)(*(_QWORD *)v4 + 4 * v43 + 8) = v31;
  v34 = (unsigned int)v33;
  v35 = *(_QWORD *)v4;
  result = *(unsigned int *)(*(_QWORD *)v4 + 4 * v33);
  *(_DWORD *)(v35 + 4 * v31) = result;
  *(_DWORD *)(v35 + 4 * v34) = v31;
  return result;
}
