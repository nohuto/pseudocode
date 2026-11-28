/*
 * XREFs of ?UnMarshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180542BE0
 * Callers:
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x180529440 (-InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180031308 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall CTypeAheadLocalSettings::UnMarshal(CTypeAheadLocalSettings *this)
{
  __int64 result; // rax
  __int64 v3; // rbx
  void **v4; // r8
  __int64 v5; // rcx
  CMarshaledInterface *v6; // rcx

  result = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *((_DWORD *)this + 6) )
        break;
      v4 = (void **)(*((_QWORD *)this + 4) + 8 * v3);
      v5 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v3);
      result = 2147500037LL;
      *v4 = 0LL;
      v6 = (CMarshaledInterface *)(v5 + 8);
      if ( *(_QWORD *)v6 )
        result = CMarshaledInterface::_Unmarshal(v6, &GUID_00000000_0000_0000_c000_000000000046, v4, 1);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (int)result >= 0 );
  }
  return result;
}
