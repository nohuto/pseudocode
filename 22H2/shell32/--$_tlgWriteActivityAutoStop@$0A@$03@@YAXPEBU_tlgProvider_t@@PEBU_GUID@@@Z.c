/*
 * XREFs of ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801FD444
 * Callers:
 *     ShellExecuteExW @ 0x180074070 (ShellExecuteExW.c)
 *     ??1?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FDF8C (--1-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-_ea_1801FDF8C.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180039DC0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteActivityAutoStop<0,4>(_DWORD *a1, const GUID *a2)
{
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 4u )
    return tlgWriteTransfer_EtwEventWriteTransfer(
             (__int64)a1,
             (unsigned __int8 *)dword_18063905B,
             a2,
             0LL,
             2u,
             (PEVENT_DATA_DESCRIPTOR)v3);
  return result;
}
