/*
 * XREFs of sub_180483554 @ 0x180483554
 * Callers:
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 * Callees:
 *     sub_1800C4EE0 @ 0x1800C4EE0 (sub_1800C4EE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180483554(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  result = *(_QWORD *)(a1 + 104);
  if ( result )
    result = *(unsigned int *)result;
  if ( (_DWORD)result )
  {
    result = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 120))(
               *(_QWORD *)(a1 + 120),
               &unk_180661B50,
               &v4);
    if ( (int)result >= 0 )
    {
      v3 = *(_QWORD *)(a1 + 104);
      if ( v3 )
        sub_1800C4EE0(v3, (__int64)sub_18047E920, v4);
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return result;
}
