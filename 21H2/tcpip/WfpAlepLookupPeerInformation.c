/*
 * XREFs of WfpAlepLookupPeerInformation @ 0x1C008BB08
 * Callers:
 *     WfpAleAcquirePeerInformation @ 0x1C008B9D0 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C013E638 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C013E954 (WfpAleLookupPeerInformation.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     Feature_24352058__private_IsEnabledDeviceUsage @ 0x1C00A90F0 (Feature_24352058__private_IsEnabledDeviceUsage.c)
 *     memcmp @ 0x1C00AA510 (memcmp.c)
 */

__int64 __fastcall WfpAlepLookupPeerInformation(
        _LIST_ENTRY *a1,
        __int64 a2,
        const void *a3,
        __int16 a4,
        ULONG_PTR *a5,
        const void ***a6)
{
  __int16 v8; // bp
  __int64 v10; // rdi
  ULONG_PTR v11; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v13; // rcx
  const void **p_Signature; // rbx
  size_t v15; // r8
  __int64 v16; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  memset(&Context, 0, sizeof(Context));
  v8 = a2;
  v10 = 0LL;
  if ( (unsigned int)Feature_24352058__private_IsEnabledDeviceUsage(a1, a2) )
    *a6 = 0LL;
  v11 = *a5;
  if ( !*a5 )
    v11 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v11, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Signature = (const void **)&i[-4].Signature;
    if ( i[-2].Linkage.Flink == a1 && *((_WORD *)p_Signature + 20) == v8 && *((_WORD *)p_Signature + 28) == a4 )
    {
      v15 = 16LL;
      if ( v8 != 23 )
        v15 = 4LL;
      if ( !memcmp(a3, p_Signature[6], v15) )
      {
        *a6 = p_Signature;
        return v10;
      }
    }
  }
  v16 = WfpReportSysErrorAsNtStatus(v13, (int)"WfpAlepLookupPeerInformation", -1073741275);
  v10 = v16;
  if ( v16 )
    WfpReportError(v16, (int)"WfpAlepLookupPeerInformation");
  return v10;
}
