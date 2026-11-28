/*
 * XREFs of sub_180520D88 @ 0x180520D88
 * Callers:
 *     sub_180520C44 @ 0x180520C44 (sub_180520C44.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053AED0 @ 0x18053AED0 (sub_18053AED0.c)
 */

__int64 __fastcall sub_180520D88(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = 0;
  if ( (*(int (__fastcall **)(__int64 *, const IID *, __int64 *))(v1 + 176))(a1, &stru_18061F1D8, &v5) >= 0 )
  {
    sub_18053AED0(v5, &xmmword_180677FB0, &v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return v4;
  }
  return v2;
}
