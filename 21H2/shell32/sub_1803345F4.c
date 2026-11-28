/*
 * XREFs of sub_1803345F4 @ 0x1803345F4
 * Callers:
 *     sub_18032A3C0 @ 0x18032A3C0 (sub_18032A3C0.c)
 *     sub_18032C470 @ 0x18032C470 (sub_18032C470.c)
 *     sub_18032E5C4 @ 0x18032E5C4 (sub_18032E5C4.c)
 *     sub_18032E7B0 @ 0x18032E7B0 (sub_18032E7B0.c)
 *     sub_18032E850 @ 0x18032E850 (sub_18032E850.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803345F4(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, void *, __int64 *); // rcx
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8);
  if ( v1 )
  {
    v2 = 0LL;
    if ( (**v1)(v1, &unk_1806358B0, &v2) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
