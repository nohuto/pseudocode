/*
 * XREFs of BfeIPsecIdValidate @ 0x1C0188D54
 * Callers:
 *     IPSecValidateIPSecSa @ 0x1C0250628 (IPSecValidateIPSecSa.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     BfeArrayValidate @ 0x1C0188CAC (BfeArrayValidate.c)
 *     BfeWstrValidate @ 0x1C0188E34 (BfeWstrValidate.c)
 */

__int64 __fastcall BfeIPsecIdValidate(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax

  if ( *(_QWORD *)a1 && (v2 = BfeWstrValidate()) != 0
    || (v3 = *(_QWORD *)(a1 + 8)) != 0 && (v2 = BfeWstrValidate()) != 0
    || (*(_DWORD *)(a1 + 16) <= 4u
      ? (v4 = BfeArrayValidate(*(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 16)))
      : (v4 = WfpReportSysErrorAsNtStatus(v3, (int)"BfeIPsecIdValidate", -1071513560)),
        (v2 = v4) != 0) )
  {
    WfpReportError(v2, (int)"BfeIPsecIdValidate");
  }
  return v2;
}
