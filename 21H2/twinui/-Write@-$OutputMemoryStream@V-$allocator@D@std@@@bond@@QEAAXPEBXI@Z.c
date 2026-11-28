/*
 * XREFs of ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800E0A44
 * Callers:
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1800D59B0 (--$Field@_N@-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@.c)
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800D89E4 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z @ 0x1800D8A1C (--$Write@G@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBG@Z.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D8A58 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 *     ??$Write@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@Z @ 0x1800D8AFC (--$Write@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@@-$Serializer@V-.c)
 * Callees:
 *     memcpy_0 @ 0x1800BA7BF (memcpy_0.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800DA21C (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     ?push_back@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z @ 0x1800E26A0 (-push_back@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z.c)
 *     ??1?$shared_ptr@$$CBD@boost@@QEAA@XZ @ 0x18027456C (--1-$shared_ptr@$$CBD@boost@@QEAA@XZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x180275250 (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall bond::OutputMemoryStream<std::allocator<char>>::Write(__int64 a1, char *a2, unsigned int a3)
{
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 v8; // r15
  void *result; // rax
  __int64 v10; // rdx
  unsigned int v11; // ecx
  unsigned int v12; // esi
  unsigned int v13; // edi
  char *v14; // r14
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned int v18; // ecx
  int v19; // eax
  unsigned int v20; // ecx
  unsigned __int64 v21; // r8
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  void *v26; // rcx
  __int64 v27; // [rsp+30h] [rbp-40h] BYREF
  __int64 v28; // [rsp+38h] [rbp-38h] BYREF
  char v29[8]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v30[3]; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v31; // [rsp+60h] [rbp-10h]

  v6 = *(unsigned int *)(a1 + 28);
  v7 = *(_DWORD *)(a1 + 24) - v6 - *(_DWORD *)(a1 + 32);
  if ( v7 > a3 )
    v7 = a3;
  v8 = v7;
  result = memcpy_0((void *)(*(_QWORD *)(a1 + 48) + v6), a2, v7);
  v11 = v7 + *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 28) = v11;
  if ( a3 != v7 )
  {
    v12 = a3 - v7;
    v13 = v12;
    v14 = &a2[v8];
    if ( v11 )
    {
      v15 = *(unsigned int *)(a1 + 32);
      v16 = *(_QWORD *)(a1 + 8);
      v30[0] = v16;
      v17 = *(_QWORD *)(a1 + 16);
      v30[1] = v17;
      if ( v17 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
        v13 = v12;
      }
      v30[2] = v16 + v15;
      v31 = v11;
      std::vector<bond::blob>::push_back(a1 + 56, v30);
      boost::shared_ptr<char const>::~shared_ptr<char const>(v30);
    }
    v18 = *(_DWORD *)(a1 + 24);
    if ( v18 )
      v19 = v18 >> 1;
    else
      v19 = 4096;
    v20 = v19 + v18;
    v21 = v12;
    if ( v20 >= v12 )
      v21 = v20;
    *(_DWORD *)(a1 + 24) = v21;
    v22 = sfl::allocate_array<char,std::allocator<char>>(&v28, v10, v21);
    v23 = *v22;
    v24 = v22[1];
    v22[1] = 0LL;
    *v22 = 0LL;
    *(_QWORD *)(a1 + 8) = v23;
    v25 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v24;
    v27 = v25;
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)&v27);
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v29);
    *(_DWORD *)(a1 + 32) = 0;
    v26 = *(void **)(a1 + 8);
    *(_QWORD *)(a1 + 48) = v26;
    *(_DWORD *)(a1 + 28) = v13;
    return memcpy_0(v26, v14, v12);
  }
  return result;
}
