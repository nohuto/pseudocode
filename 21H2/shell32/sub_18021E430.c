/*
 * XREFs of sub_18021E430 @ 0x18021E430
 * Callers:
 *     sub_18006A35C @ 0x18006A35C (sub_18006A35C.c)
 * Callees:
 *     sub_1800D3820 @ 0x1800D3820 (sub_1800D3820.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021E430(__int64 a1)
{
  unsigned int v1; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(a1 + 728) + 40LL))(
         *(_QWORD *)(a1 + 728),
         2147647488LL,
         &pv) >= 0 )
  {
    v1 = sub_1800D3820((unsigned __int16 *)pv, 0LL);
    CoTaskMemFree(pv);
  }
  return v1;
}
