/*
 * XREFs of ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800A9FB0
 * Callers:
 *     ??$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x1800359E4 (--$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$ba.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x1800366A0 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180036BB0 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180037300 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18003939C (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     _lambda_4c6f724e536b342e0844549938e6e009_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________ @ 0x18005CB50 (_lambda_4c6f724e536b342e0844549938e6e009_--operator()_std--map_std--basic_string_wchar_t_std--ch.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1800A9B14 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800A9DF8 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA-AVJsonIterator@@AEAVJs_ea_1800A9DF8.c)
 *     ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x1800A9EE8 (-AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

__int64 __fastcall JsonBuilder::CreateValue(char **a1, char **a2, unsigned int a3, unsigned int a4, char *Src)
{
  unsigned __int64 v5; // rdi
  __int64 v9; // rbp
  __int64 v10; // rcx
  char *v11; // r13
  size_t v12; // r8
  __int64 v13; // r14
  unsigned int v14; // esi
  char *v15; // rcx
  __int64 v16; // rsi
  char *v17; // rdi
  char *v18; // rdx
  char *v19; // rdx
  char *v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  unsigned int v24; // ecx
  __int64 v25; // rax
  HANDLE ProcessHeap; // rax
  char *v27; // rax
  DWORD dwFlags[2]; // [rsp+20h] [rbp-48h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-48h]
  __int64 dwBytes; // [rsp+28h] [rbp-40h]
  size_t Size; // [rsp+38h] [rbp-30h]
  int v32; // [rsp+78h] [rbp+10h]

  v5 = (unsigned __int64)a2[1];
  if ( v5 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a4 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v9 = *((unsigned int *)a1 + 2);
  v10 = 8LL;
  if ( a3 < 0xFE )
    v10 = a4;
  v11 = *a1;
  Size = v10;
  v12 = 2LL * (unsigned int)v5;
  v13 = (unsigned int)v9 + (unsigned int)((v12 + 15) >> 2);
  v14 = v13 + ((unsigned __int64)(v10 + 3) >> 2);
  if ( v14 <= (unsigned int)v9 )
    std::_Xlength_error("JsonBuilder - too much data");
  v15 = *a1;
  *(_QWORD *)dwFlags = *a1;
  if ( *((_DWORD *)a1 + 3) < v14 )
  {
    if ( v14 <= 0xF )
    {
      v25 = 15LL;
    }
    else
    {
      _BitScanReverse(&v24, v14);
      v25 = (unsigned int)((2 << v24) - 1);
      v32 = (2 << v24) - 1;
      if ( 2 << v24 )
      {
LABEL_20:
        dwBytes = 4 * v25;
        dwFlagsa = *((_BYTE *)a1 + 16) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( v11 )
          v27 = (char *)HeapReAlloc(ProcessHeap, dwFlagsa, v11, dwBytes);
        else
          v27 = (char *)HeapAlloc(ProcessHeap, dwFlagsa, dwBytes);
        *(_QWORD *)dwFlags = v27;
        v15 = v27;
        if ( v27 )
        {
          v12 = 2LL * (unsigned int)v5;
          *a1 = v27;
          *((_DWORD *)a1 + 3) = v32;
          goto LABEL_7;
        }
        std::_Xbad_alloc();
        __debugbreak();
LABEL_32:
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      }
      if ( v14 == -1 )
        goto LABEL_32;
      v25 = 4294967294LL;
    }
    v32 = v25;
    goto LABEL_20;
  }
LABEL_7:
  *((_DWORD *)a1 + 2) = v14;
  v16 = 4 * v9;
  *(_DWORD *)&v15[v16 + 4] &= 0xFF000000;
  *(_DWORD *)&v15[v16 + 4] |= v5 & 0xFFFFFF;
  v15[v16 + 7] = a3;
  *(_DWORD *)&v15[v16] = 0;
  v17 = *a1;
  v18 = *a2;
  if ( v11 != *a1 && v11 < v18 && v18 < &v11[v16] )
    v18 += v17 - v11;
  memcpy_0(&v15[v16 + 12], v18, v12);
  if ( a3 >= 0xFE )
  {
    *(_DWORD *)(v16 + *(_QWORD *)dwFlags + 8) = v13;
    v21 = *a1;
    v22 = *(_DWORD *)*a1;
    v23 = (__int64)&(*a1)[4 * v13];
    *(_DWORD *)(v23 + 4) &= 0xFF000000;
    *(_BYTE *)(v23 + 7) = -3;
    *(_DWORD *)v23 = v22;
    *(_DWORD *)v21 = v13;
  }
  else
  {
    v19 = Src;
    *(_DWORD *)(v16 + *(_QWORD *)dwFlags + 8) = Size;
    if ( Src )
    {
      if ( v11 != v17 && v11 < Src && Src < &v11[v16] )
        v19 = &Src[v17 - v11];
      memcpy_0(&(*a1)[4 * v13], v19, Size);
    }
  }
  return (unsigned int)v9;
}
