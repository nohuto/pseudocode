/*
 * XREFs of ?UnMarshal@CTypeAheadLocalSettings@@QAEJXZ @ 0x69CC139B
 * Callers:
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UAGJXZ @ 0x69CAD0F0 (-InternalResumeRT@CLocalMetadataResultsTask@@UAGJXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 */

int __thiscall CTypeAheadLocalSettings::UnMarshal(CTypeAheadLocalSettings *this)
{
  int result; // eax
  unsigned int v3; // esi
  void **v4; // edx
  int v5; // ecx
  CMarshaledInterface *v6; // ecx

  result = 0;
  if ( *((_DWORD *)this + 5) )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *((_DWORD *)this + 3) )
        break;
      v4 = (void **)(4 * v3 + *((_DWORD *)this + 4));
      v5 = *(_DWORD *)(4 * v3 + *((_DWORD *)this + 5));
      result = -2147467259;
      *v4 = 0;
      v6 = (CMarshaledInterface *)(v5 + 4);
      if ( *(_DWORD *)v6 )
        result = CMarshaledInterface::_Unmarshal(v6, &_GUID_00000000_0000_0000_c000_000000000046, v4, 1);
      ++v3;
    }
    while ( result >= 0 );
  }
  return result;
}
