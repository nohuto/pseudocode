/*
 * XREFs of ?_Unmarshal@CFSDropTargetHelper@@AAEJXZ @ 0x69C0B5C5
 * Callers:
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CGKPAX@Z @ 0x69C0B6B0 (-s_DoDropThreadProc@CFSDropTargetHelper@@CGKPAX@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 */

int __thiscall CFSDropTargetHelper::_Unmarshal(CFSDropTargetHelper *this)
{
  void **v2; // eax
  CMarshaledInterface *v3; // ecx
  int result; // eax
  CMarshaledInterface *v5; // ecx
  void **v6; // esi

  v2 = (void **)((char *)this + 52);
  v3 = (CFSDropTargetHelper *)((char *)this + 72);
  *v2 = 0;
  if ( !*(_DWORD *)v3 )
    return -2147467259;
  result = CMarshaledInterface::_Unmarshal(v3, &_GUID_0000010e_0000_0000_c000_000000000046, v2, 1);
  if ( result >= 0 )
  {
    *((_DWORD *)this + 15) = 0;
    if ( !*((_DWORD *)this + 20) )
      return -2147467259;
    result = CMarshaledInterface::_Unmarshal(
               (CFSDropTargetHelper *)((char *)this + 80),
               &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (void **)this + 15,
               1);
    if ( result >= 0 )
    {
      v5 = (CFSDropTargetHelper *)((char *)this + 76);
      if ( *((_DWORD *)this + 19) )
      {
        v6 = (void **)((char *)this + 56);
        result = -2147467259;
        *v6 = 0;
        if ( *(_DWORD *)v5 )
          return CMarshaledInterface::_Unmarshal(v5, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, v6, 1);
      }
    }
  }
  return result;
}
