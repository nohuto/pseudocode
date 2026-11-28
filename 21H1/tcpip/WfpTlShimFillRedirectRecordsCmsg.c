/*
 * XREFs of WfpTlShimFillRedirectRecordsCmsg @ 0x1C0128434
 * Callers:
 *     IppInspectFillRedirectRecordsCmsg @ 0x1C012BE58 (IppInspectFillRedirectRecordsCmsg.c)
 * Callees:
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C01311B4 (AleRedirectRecordsSerializeToBuffer.c)
 */

__int64 __fastcall WfpTlShimFillRedirectRecordsCmsg(__int64 a1, NET_BUFFER_LIST *a2, __int64 *a3, _DWORD *a4)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  int v9; // eax
  UINT64 v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h] BYREF

  v10 = 0LL;
  if ( FwpsNetBufferListRetrieveContext0(a2, 5uLL, 0, 0, &v10) != -1073741275 )
  {
    v6 = (unsigned int)*a4;
    v7 = *a3;
    v11 = 0LL;
    if ( AleRedirectRecordsSerializeToBuffer(v10, v7, v6, &v11) )
      return 3221225473LL;
    v9 = v11;
    *a3 += v11;
    *a4 -= v9;
  }
  return 0LL;
}
