/*
 * XREFs of sub_18051C544 @ 0x18051C544
 * Callers:
 *     sub_18051A920 @ 0x18051A920 (sub_18051A920.c)
 * Callees:
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051C544(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), int a3)
{
  unsigned int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  if ( (int)sub_180081AB4(a2, (__int64)&stru_18061F0F8, &v8, &pv) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, LPVOID, int *))(a1 + 24))(a1 + 24, pv, &v9) >= 0 )
    {
      LOBYTE(v5) = a3 == 1;
      v5 = v9 & (v5 + 1);
    }
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
