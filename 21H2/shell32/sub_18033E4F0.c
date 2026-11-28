/*
 * XREFs of sub_18033E4F0 @ 0x18033E4F0
 * Callers:
 *     sub_18033E150 @ 0x18033E150 (sub_18033E150.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049C4F0 @ 0x18049C4F0 (sub_18049C4F0.c)
 */

__int64 __fastcall sub_18033E4F0(__int64 a1, __int64 a2)
{
  HRESULT v3; // ebx
  LPVOID v5; // [rsp+30h] [rbp-18h] BYREF

  v3 = CoCreateInstance(&stru_1806377C8, 0LL, 1u, &stru_180635AD0, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_18049C4F0(v5, a2, 18LL);
    if ( v3 == -2147023728 )
      v3 = 1;
    (*(void (**)(void))(*(_QWORD *)v5 + 16LL))();
  }
  return (unsigned int)v3;
}
