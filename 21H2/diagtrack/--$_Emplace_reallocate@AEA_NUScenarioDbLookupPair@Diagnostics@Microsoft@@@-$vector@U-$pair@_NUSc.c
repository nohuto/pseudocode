/*
 * XREFs of ??$_Emplace_reallocate@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAU21@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800D98FC
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180017AD0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D7A90 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Emplace_reallocate<bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
        char **a1,
        char *a2,
        _BYTE *a3,
        _OWORD *a4)
{
  char *v6; // rdi
  __int64 v8; // r9
  __int64 v9; // r15
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  size_t v14; // rax
  _QWORD *v15; // rbx
  char *v16; // rcx
  char *v17; // rax
  _QWORD *v18; // rdx
  signed __int64 v19; // rax
  char *v20; // r8
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  size_t v24; // rcx
  void *v25; // rax
  __int64 v26; // [rsp+20h] [rbp-38h]

  v6 = a2;
  v8 = 0x2AAAAAAAAAAAAAABLL;
  v9 = (a2 - *a1) / 24;
  v10 = (a1[1] - *a1) / 24;
  if ( v10 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector<T> too long");
  v11 = v10 + 1;
  v12 = (a1[2] - *a1) / 24;
  if ( v12 > 0xAAAAAAAAAAAAAAALL - (v12 >> 1) )
  {
    v13 = v11;
  }
  else
  {
    v13 = v12 + (v12 >> 1);
    if ( v13 < v11 )
      v13 = v11;
  }
  v14 = 24 * v13;
  v26 = 3 * v13;
  if ( v13 > 0xAAAAAAAAAAAAAAALL )
    v14 = -1LL;
  if ( v14 >= 0x1000 )
  {
    v24 = v14 + 39;
    if ( v14 + 39 < v14 )
      v24 = -1LL;
    v25 = operator new(v24);
    if ( !v25 )
      goto LABEL_31;
    v15 = (_QWORD *)(((unsigned __int64)v25 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v15 - 1) = v25;
  }
  else
  {
    if ( !v14 )
      goto LABEL_32;
    v15 = operator new(v14);
  }
  v8 = 0x2AAAAAAAAAAAAAABLL;
  while ( 1 )
  {
    v9 *= 3LL;
    LOBYTE(v15[v9]) = *a3;
    *(_OWORD *)&v15[v9 + 1] = *a4;
    v16 = a1[1];
    v17 = *a1;
    v18 = v15;
    if ( v6 == v16 )
    {
      while ( v17 != v16 )
      {
        *(_OWORD *)v18 = *(_OWORD *)v17;
        v18[2] = *((_QWORD *)v17 + 2);
        v18 += 3;
        v17 += 24;
      }
    }
    else
    {
      if ( v17 != v6 )
      {
        do
        {
          *(_OWORD *)v18 = *(_OWORD *)v17;
          v18[2] = *((_QWORD *)v17 + 2);
          v18 += 3;
          v17 += 24;
        }
        while ( v17 != v6 );
        v16 = a1[1];
      }
      if ( v6 != v16 )
      {
        v19 = (char *)&v15[v9 + 3] - v6;
        do
        {
          *(_OWORD *)&v6[v19] = *(_OWORD *)v6;
          *(_QWORD *)&v6[v19 + 16] = *((_QWORD *)v6 + 2);
          v6 += 24;
        }
        while ( v6 != v16 );
      }
    }
    v20 = *a1;
    if ( !*a1 )
      break;
    v22 = 24
        * (((unsigned __int64)((unsigned __int128)((a1[2] - v20) * (__int128)v8) >> 64) >> 63)
         + ((__int64)((unsigned __int128)((a1[2] - v20) * (__int128)v8) >> 64) >> 2));
    if ( v22 < 0x1000 )
      goto LABEL_24;
    v22 += 39LL;
    v23 = *((_QWORD *)v20 - 1);
    if ( (unsigned __int64)&v20[-v23 - 8] <= 0x1F )
    {
      v20 = (char *)*((_QWORD *)v20 - 1);
LABEL_24:
      operator delete(v20, (const struct std::nothrow_t *)v22);
      break;
    }
LABEL_31:
    _o__invalid_parameter_noinfo_noreturn(v23, v22);
    __debugbreak();
LABEL_32:
    v15 = 0LL;
  }
  *a1 = (char *)v15;
  a1[1] = (char *)&v15[3 * v11];
  a1[2] = (char *)&v15[v26];
  return (__int64)&(*a1)[8 * v9];
}
