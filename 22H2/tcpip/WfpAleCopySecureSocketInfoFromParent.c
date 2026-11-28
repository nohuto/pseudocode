/*
 * XREFs of WfpAleCopySecureSocketInfoFromParent @ 0x1C005AC54
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0059E74 (WfpAleInsertRemoteEndpoint.c)
 * Callees:
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C0181750 (IPSecSetRequireSecurityOnEndpoint.c)
 */

__int64 __fastcall WfpAleCopySecureSocketInfoFromParent(_DWORD *a1, __int64 a2)
{
  _DWORD *v2; // r9
  __int64 v3; // r8
  int v4; // eax
  int v5; // eax
  __int64 result; // rax
  __int64 v7; // rax
  volatile signed __int32 *v8; // rcx

  v2 = a1;
  v3 = a2;
  if ( (a1[8] & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x4000u);
  v4 = a1[9];
  if ( (v4 & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 36), 1u);
    v4 = a1[9];
  }
  if ( (v4 & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 36), 2u);
  v5 = a1[42];
  if ( (v5 & 4) != 0 )
  {
    IPSecSetRequireSecurityOnEndpoint(a2);
    v5 = v2[42];
  }
  if ( (v5 & 0x1000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v3 + 168), 0x1000000u);
    v5 = v2[42];
  }
  if ( (v5 & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v3 + 168), 0x10u);
  if ( (v2[8] & 0x10000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v3 + 32), 0x10000u);
  result = *((_QWORD *)v2 + 16);
  if ( result )
  {
    *(_QWORD *)(v3 + 128) = result;
    _InterlockedIncrement((volatile signed __int32 *)result);
    if ( !*(_QWORD *)(v3 + 224) )
    {
      v7 = *((_QWORD *)v2 + 28);
      if ( v7 )
      {
        *(_QWORD *)(v3 + 224) = v7;
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 24));
      }
    }
    result = *(_QWORD *)(v3 + 128);
    v8 = *(volatile signed __int32 **)(result + 112);
    if ( v8 )
      _InterlockedIncrement(v8);
  }
  return result;
}
