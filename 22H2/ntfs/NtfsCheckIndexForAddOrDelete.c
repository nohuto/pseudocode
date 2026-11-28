/*
 * XREFs of NtfsCheckIndexForAddOrDelete @ 0x1C0103960
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CFF64 (NtfsSetShortNameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsEffectiveMode @ 0x1C0130D00 (NtfsEffectiveMode.c)
 *     TxfAccessCheck @ 0x1C013D030 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015DD38 (NtfsLoadSecurityDescriptor.c)
 */

void __fastcall NtfsCheckIndexForAddOrDelete(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char v8; // di
  char v9; // r12
  unsigned int v10; // esi
  __int64 v11; // rax
  __int64 v12; // r15
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  int v14; // edx
  unsigned int v15; // [rsp+84h] [rbp-34h] BYREF
  int v16; // [rsp+88h] [rbp-30h] BYREF
  __int64 v17; // [rsp+90h] [rbp-28h] BYREF

  v16 = 0;
  v15 = 0;
  v8 = 0;
  v17 = 0LL;
  v9 = NtfsEffectiveMode(a2);
  v10 = a4 & 0xFFFFFFB9;
  if ( (*(_BYTE *)(a5 + 104) & 0x10) == 0 )
    v10 = a4;
  if ( v10 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1, a3);
    SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
    v8 = 1;
    v11 = *(_QWORD *)(a1 + 392);
    if ( v11 )
      v12 = *(_QWORD *)(v11 + 232);
    else
      LODWORD(v12) = 0;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( !(unsigned __int8)TxfAccessCheck(
                             a1,
                             v12,
                             a3,
                             *(_QWORD *)(a1 + 200),
                             1,
                             1,
                             v10,
                             0,
                             (__int64)&v17,
                             (__int64)FileObjectGenericMapping,
                             v9,
                             (__int64)&v16,
                             0LL,
                             (__int64)&v15,
                             0LL) )
    {
      v14 = v15;
      if ( NtfsStatusDebugFlags
        && v15 != 294
        && v15
        && v15 - 298 > 1
        && v15 < 0xFFFFFFED
        && v15 != -1073741608
        && v15 != -1073741802
        && v15 + 2147483643 > 1
        && v15 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v15, 2035326LL);
        v14 = v15;
      }
      NtfsRaiseStatusInternal(a1, v14, 0, 0, 2035326LL);
    }
  }
  if ( v8 )
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
}
