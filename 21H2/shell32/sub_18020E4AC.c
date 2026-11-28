/*
 * XREFs of sub_18020E4AC @ 0x18020E4AC
 * Callers:
 *     sub_18020D790 @ 0x18020D790 (sub_18020D790.c)
 *     sub_180415A68 @ 0x180415A68 (sub_180415A68.c)
 *     sub_18043476C @ 0x18043476C (sub_18043476C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020E4AC(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v5 = (**a2)(a2, &stru_18061F1E8, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64))(*(_QWORD *)v7 + 64LL))(
           v7,
           a3,
           &stru_18061F1D8,
           a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
