/*
 * XREFs of WfpAleCopyPeerTargetName @ 0x1C00027F8
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00025FC (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C01340B8 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleExtractPeerNameFromFilter @ 0x1C0134288 (WfpAleExtractPeerNameFromFilter.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017F56C (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     WfpAlepCopyByteBlob @ 0x1C00028D8 (WfpAlepCopyByteBlob.c)
 *     WfpAleFreePeerTargetName @ 0x1C0003BA0 (WfpAleFreePeerTargetName.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetName(
        __int64 (__fastcall *a1)(__int64, __int64, __int64, _QWORD),
        _DWORD *a2,
        _DWORD *a3,
        char a4,
        char a5,
        _QWORD *a6)
{
  int v6; // r14d
  __int64 v10; // rbx
  _OWORD *v11; // rax
  __int64 v12; // rcx
  int v13; // r8d
  int v14; // r9d
  _OWORD *v15; // rdi

  v6 = (int)a1;
  v10 = 0LL;
  v11 = (_OWORD *)a1(512LL, 32LL, 1414556737LL, 0LL);
  v15 = v11;
  if ( !v11 )
  {
    v10 = WfpReportSysErrorAsNtStatus(v12, "peerInfoAllocate", 3221225495LL);
LABEL_7:
    if ( !v10 )
      return v10;
    goto LABEL_10;
  }
  *v11 = 0LL;
  v11[1] = 0LL;
  if ( !*a2
    || (LOBYTE(v14) = a5, LOBYTE(v13) = a4, (v10 = WfpAlepCopyByteBlob(v6, (_DWORD)a2, v13, v14, (__int64)v11)) == 0) )
  {
    if ( !*a3
      || (LOBYTE(v14) = a5,
          LOBYTE(v13) = a4,
          (v10 = WfpAlepCopyByteBlob(v6, (_DWORD)a3, v13, v14, (__int64)(v15 + 1))) == 0) )
    {
      *a6 = v15;
      goto LABEL_7;
    }
  }
LABEL_10:
  WfpAleFreePeerTargetName(v15);
  if ( v10 )
    WfpReportError(v10, "WfpAleCopyPeerTargetName");
  return v10;
}
