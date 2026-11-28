/*
 * XREFs of IppValidatePathUnderLock @ 0x1C00309B8
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C001E410 (IpNlpSuspectPathReachability.c)
 *     IpNlpQueryPathInformation @ 0x1C003C750 (IpNlpQueryPathInformation.c)
 *     IppValidatePath @ 0x1C00976A8 (IppValidatePath.c)
 *     IppValidatePaths @ 0x1C015B2F4 (IppValidatePaths.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0030A88 (IppSetNextHopInPathUnderLock.c)
 *     IppFindNextHopAndSource @ 0x1C0030B8C (IppFindNextHopAndSource.c)
 *     IppGetScopeId @ 0x1C0031AEC (IppGetScopeId.c)
 */

__int64 __fastcall IppValidatePathUnderLock(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // r14
  __int64 *v4; // rsi
  __int64 v5; // r15
  unsigned int v6; // edi
  int ScopeId; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  int v12; // [rsp+90h] [rbp+38h] BYREF
  __int64 v13; // [rsp+98h] [rbp+40h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+50h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 16);
  v13 = 0LL;
  v12 = 0;
  v4 = *(__int64 **)(v1 + 8);
  v15 = 0LL;
  v14 = 0LL;
  v5 = *v4;
  v6 = *(_DWORD *)(*v4 + 20);
  ScopeId = IppGetScopeId(v4, v3);
  v8 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 8) = ScopeId;
  if ( *(int *)(v8 + 104) < 3 )
  {
    *(_BYTE *)(a1 + 40) |= 1u;
    v9 = 0LL;
    v10 = 0LL;
  }
  else
  {
    IppFindNextHopAndSource(v5, (_DWORD)v4, v3, ScopeId, v8, (__int64)&v15, (__int64)&v13, (__int64)&v14, (__int64)&v12);
    if ( v13 )
      IppDereferenceLocalAddress(v13);
    v9 = v14;
    *(_DWORD *)(a1 + 40) ^= ((unsigned __int8)v12 ^ (unsigned __int8)*(_DWORD *)(a1 + 40)) & 7;
    v10 = v15;
  }
  return IppSetNextHopInPathUnderLock(a1, v10, v9, v6);
}
