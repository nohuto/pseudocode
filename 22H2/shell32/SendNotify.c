/*
 * XREFs of SendNotify @ 0x18057CB20
 * Callers:
 *     SetAppStartingCursor @ 0x1800723F0 (SetAppStartingCursor.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x18025E534 (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall SendNotify(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4))(__int64, __int64, _QWORD, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_1806FFE10;
  if ( qword_1806FFE10 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806FFE10, (const CHAR *)0x155);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_1806FFE10;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))result(a1, a2, a3, a4);
  return result;
}
