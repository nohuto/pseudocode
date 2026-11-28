/*
 * XREFs of sub_180327D60 @ 0x180327D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_18032BEE0 @ 0x18032BEE0 (sub_18032BEE0.c)
 *     sub_180337810 @ 0x180337810 (sub_180337810.c)
 *     sub_180338348 @ 0x180338348 (sub_180338348.c)
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180327D60(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-20h] BYREF

  v3 = a1 - 56;
  v8 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803267CC((__int64)&v8, a2, 6u) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180113314(v4, &stru_18064BFA0, *(unsigned int *)(a1 + 164), *(_DWORD *)(a1 + 160));
    sub_180338348(v3, 0LL);
    sub_180337810(v3, 0LL);
    sub_180338840(v3, 0LL);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v5, &stru_180649FE0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 80LL))(*(_QWORD *)(a1 + 304));
  }
  return sub_18032BEE0(v8);
}
