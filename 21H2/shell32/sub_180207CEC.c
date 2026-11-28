/*
 * XREFs of sub_180207CEC @ 0x180207CEC
 * Callers:
 *     sub_180207F00 @ 0x180207F00 (sub_180207F00.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224A60 @ 0x180224A60 (sub_180224A60.c)
 */

__int64 __fastcall sub_180207CEC(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v8 = a2;
  v9 = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  if ( (unsigned int)sub_180043CB0(*(_QWORD *)(a1 + 8), 0x7FFFFFFF, &v8) == -1 )
  {
    v6 = -2147024882;
    sub_180224A60(&v8, 1LL);
  }
  else
  {
    v6 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return v6;
}
