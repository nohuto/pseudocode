/*
 * XREFs of AlepComputeRedirectRecordSignature @ 0x1C0131A8C
 * Callers:
 *     AleHasRedirectRecordForFlow @ 0x1C012FE7C (AleHasRedirectRecordForFlow.c)
 *     AlepCreateRedirectRecord @ 0x1C0131AC0 (AlepCreateRedirectRecord.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C0098F14 (WfpUpdateHash.c)
 */

__int64 __fastcall AlepComputeRedirectRecordSignature(unsigned __int8 *a1)
{
  unsigned int v1; // edx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = 28;
  if ( *(_WORD *)a1 != 23 )
    v1 = 16;
  WfpUpdateHash(a1, v1, &v3);
  return v3;
}
