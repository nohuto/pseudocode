/*
 * XREFs of DllCanUnloadNow @ 0x180050A90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DFCA8 @ 0x1801DFCA8 (sub_1801DFCA8.c)
 */

HRESULT __stdcall DllCanUnloadNow()
{
  __int64 v0; // rdx

  InitOnceExecuteOnce(&stru_180702D00, (PINIT_ONCE_FN)sub_1800496B0, 0LL, 0LL);
  byte_1807028B0 = 1;
  if ( !(*(unsigned int (__fastcall **)(__int64 *))(qword_1807028A8 + 24))(&qword_1807028A8) )
    sub_1801DFCA8(&qword_1807028A8, v0, 0LL);
  return 1;
}
