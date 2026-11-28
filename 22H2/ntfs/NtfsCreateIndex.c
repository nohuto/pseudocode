/*
 * XREFs of NtfsCreateIndex @ 0x1C0153ED0
 * Callers:
 *     PruneIndex @ 0x1C0126134 (PruneIndex.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsInitializeDirectory @ 0x1C018FE28 (NtfsInitializeDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C0032E60 (__report_rangecheckfailure.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateFileQuota @ 0x1C023928C (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsCreateIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        unsigned __int8 a6,
        PVOID *a7,
        __int16 a8,
        char a9,
        char a10)
{
  unsigned int v15; // r8d
  unsigned int i; // edi
  __int16 v17; // cx
  __int64 v18; // rcx
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v20[96]; // [rsp+70h] [rbp-E8h] BYREF
  _DWORD v21[4]; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-78h]
  __int64 v23; // [rsp+E8h] [rbp-70h]
  __int128 v24; // [rsp+F0h] [rbp-68h]
  WCHAR SourceString[12]; // [rsp+100h] [rbp-58h] BYREF

  DestinationString = 0LL;
  memset(v20, 0, 0x58uLL);
  v24 = 0LL;
  v21[0] = a3;
  v21[1] = a4;
  v21[2] = a5;
  v21[3] = a6;
  v22 = 0x2000000010LL;
  v23 = 32LL;
  WORD4(v24) = 16;
  v15 = 2;
  WORD6(v24) = 2;
  if ( a9 )
  {
    *(_DWORD *)SourceString = 4784164;
    for ( i = 16 * a3 + 15; (i & 0xF0000000) == 0; i *= 16 )
      ;
    while ( i != -268435456 )
    {
      v17 = 48;
      if ( i >> 28 > 9 )
        v17 = 55;
      SourceString[v15++] = (i >> 28) + v17;
      i *= 16;
    }
    if ( 2 * (unsigned __int64)v15 >= 0x18 )
      _report_rangecheckfailure();
    SourceString[v15] = 0;
    RtlInitUnicodeString(&DestinationString, SourceString);
    a7 = (PVOID *)v20;
  }
  if ( a9 )
  {
    if ( *(_QWORD *)(a2 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, 1);
    NtfsCreateAttributeWithValue(a1, a2, 0x90u, &DestinationString, v21, 0x30u, a8, 0LL, a10, a7);
  }
  else
  {
    NtfsChangeAttributeValue(a1, a2, 0, (char *)v21, 0x30u, 1, 0, 0, 1, (__int64 *)a7);
  }
  if ( a9 )
    NtfsCleanupAttributeContext(v18, a7);
}
