/*
 * XREFs of sub_180148968 @ 0x180148968
 * Callers:
 *     sub_180146768 @ 0x180146768 (sub_180146768.c)
 * Callees:
 *     sub_180148A88 @ 0x180148A88 (sub_180148A88.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

FARPROC __fastcall sub_180148968(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  FARPROC result; // rax
  HMODULE v8; // rax

  result = (FARPROC)qword_180702740;
  if ( qword_180702740 )
    return (FARPROC)((__int64 (__fastcall *)(__int64, _QWORD, __int64, _OWORD *))result)(a1, 0LL, a3, a4);
  v8 = (HMODULE)sub_180148A88(a1, a2);
  result = GetProcAddress(v8, "TestUnlockData");
  qword_180702740 = (__int64)result;
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(__int64, _QWORD, __int64, _OWORD *))result)(a1, 0LL, a3, a4);
  *a4 = 0LL;
  a4[1] = 0LL;
  a4[2] = 0LL;
  return result;
}
