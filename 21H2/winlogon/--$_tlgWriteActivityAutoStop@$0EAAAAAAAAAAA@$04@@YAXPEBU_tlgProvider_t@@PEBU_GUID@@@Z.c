/*
 * XREFs of ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x14006D860
 * Callers:
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x14002258C (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140068E3C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 */

int __fastcall _tlgWriteActivityAutoStop<70368744177664,5>(__int64 a1, const GUID *a2)
{
  __int64 v2; // rax
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u && (*(_QWORD *)(a1 + 16) & 0x400000000000LL) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 24) & 0x400000000000LL;
    if ( v2 == *(_QWORD *)(a1 + 24) )
      LODWORD(v2) = tlgWriteTransfer_EtwEventWriteTransfer(
                      a1,
                      (unsigned __int8 *)dword_1400B2CE2,
                      a2,
                      0LL,
                      2u,
                      (PEVENT_DATA_DESCRIPTOR)v4);
  }
  return v2;
}
