/*
 * XREFs of TcpipGetAppNameFromProcess @ 0x1C00EF6C0
 * Callers:
 *     RawCreateEndpoint @ 0x1C00966F0 (RawCreateEndpoint.c)
 *     TraceVailGuestPortFailure @ 0x1C00F42A8 (TraceVailGuestPortFailure.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 */

UNICODE_STRING *__fastcall TcpipGetAppNameFromProcess(__int64 a1)
{
  UNICODE_STRING *PoolWithTag; // rbx
  PWCH Buffer; // r9
  unsigned __int16 v4; // si
  __int64 Length; // rcx
  unsigned __int16 i; // di
  __int64 v7; // r8
  WCHAR v8; // dx
  size_t v9; // r8
  PWCH v10; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING String1; // [rsp+38h] [rbp-38h] BYREF
  __int128 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]

  String1.Buffer = (PWCH)&v14;
  LODWORD(NumberOfBytes) = 0;
  v15 = *(_QWORD *)L"exe";
  PoolWithTag = 0LL;
  *(_QWORD *)&String1.Length = 1572886LL;
  v14 = *(_OWORD *)L"svchost.exe";
  if ( (unsigned int)PsQueryProcessCommandLine(a1, 0LL, 0LL, 0LL, &NumberOfBytes) != -1073741820 )
    return PoolWithTag;
  PoolWithTag = (UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x4E416354u);
  if ( !PoolWithTag )
    return PoolWithTag;
  if ( (int)PsQueryProcessCommandLine(a1, PoolWithTag, (unsigned int)NumberOfBytes, 0LL, &NumberOfBytes) < 0 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x4E416354u);
    return 0LL;
  }
  Buffer = PoolWithTag->Buffer;
  v4 = 0;
  Length = PoolWithTag->Length;
  for ( i = 0; ; ++i )
  {
    v7 = 2LL * i;
    v8 = Buffer[(unsigned __int64)v7 / 2];
    if ( v8 == 92 )
    {
      v4 = i + 1;
      continue;
    }
    if ( v7 == Length || v8 == 32 )
      break;
  }
  if ( v4 )
  {
    v9 = (unsigned __int16)(Length - 2 * v4);
    v10 = PoolWithTag->Buffer;
    PoolWithTag->Length = v9;
    memmove(v10, &Buffer[v4], v9);
  }
  if ( !RtlPrefixUnicodeString(&String1, PoolWithTag, 0) )
    PoolWithTag->Length = 2 * (i - v4);
  return PoolWithTag;
}
