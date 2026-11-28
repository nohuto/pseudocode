/*
 * XREFs of sub_18027EA0C @ 0x18027EA0C
 * Callers:
 *     sub_180284130 @ 0x180284130 (sub_180284130.c)
 *     sub_180521468 @ 0x180521468 (sub_180521468.c)
 *     sub_1805235E8 @ 0x1805235E8 (sub_1805235E8.c)
 * Callees:
 *     sub_18002745C @ 0x18002745C (sub_18002745C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802825E8 @ 0x1802825E8 (sub_1802825E8.c)
 */

__int64 __fastcall sub_18027EA0C(__int64 a1, int *a2)
{
  unsigned int v3; // edi
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (unsigned int)sub_18002745C(a1, &v7)
    && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, &pv) >= 0 )
  {
    if ( (unsigned int)sub_1802825E8(pv) )
    {
      v5 = 3;
    }
    else
    {
      v5 = v7;
      v3 = 1;
    }
    CoTaskMemFree(pv);
  }
  else
  {
    v5 = v7;
  }
  if ( a2 )
    *a2 = v5;
  return v3;
}
