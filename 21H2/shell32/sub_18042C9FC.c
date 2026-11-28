/*
 * XREFs of sub_18042C9FC @ 0x18042C9FC
 * Callers:
 *     sub_180022378 @ 0x180022378 (sub_180022378.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18006937C @ 0x18006937C (sub_18006937C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042BB0C @ 0x18042BB0C (sub_18042BB0C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18042C9FC(__int64 a1, __int64 a2)
{
  int v4; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  v4 = sub_18006937C(
         *(IUnknown **)(a1 + 216),
         &CLSID_IFrameManager,
         (__int64)&qword_18061CFD0,
         (__int64)&stru_18061CFE0,
         &v7);
  if ( v4 >= 0 )
  {
    punk = 0LL;
    v4 = sub_18042BB0C(a2, (void **)&punk);
    if ( v4 >= 0 )
    {
      IUnknown_Set((IUnknown **)(a1 + 328), punk);
      v4 = (*(__int64 (__fastcall **)(__int64, IUnknown *, __int64, __int64))(*(_QWORD *)v7 + 24LL))(
             v7,
             punk,
             a2 + 20,
             1LL);
    }
    sub_1800056F0((__int64 *)&punk);
  }
  sub_1800056F0(&v7);
  return (unsigned int)v4;
}
