/*
 * XREFs of sub_1803DDCB0 @ 0x1803DDCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DDCB0(__int64 a1, __int64 a2)
{
  _WORD v4[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (int)sub_18008AEDC(*(ITEMIDLIST **)(a1 + 32), 0x8000u, v4, 0x104u, 0LL) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _WORD *))(*(_QWORD *)a2 + 64LL))(a2, v4);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 56LL))(a2, 2048LL);
  }
  return 0LL;
}
