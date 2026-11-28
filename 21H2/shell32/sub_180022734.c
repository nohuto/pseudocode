/*
 * XREFs of sub_180022734 @ 0x180022734
 * Callers:
 *     sub_180022614 @ 0x180022614 (sub_180022614.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180022870 @ 0x180022870 (sub_180022870.c)
 *     sub_1800228C4 @ 0x1800228C4 (sub_1800228C4.c)
 *     sub_180022968 @ 0x180022968 (sub_180022968.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_18006937C @ 0x18006937C (sub_18006937C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180022734(__int64 a1, char a2)
{
  int v4; // edi
  int v5; // r8d
  __int64 v7; // [rsp+50h] [rbp-28h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h] BYREF

  v8 = 0LL;
  v4 = sub_18006937C(
         *(_QWORD *)(a1 + 216),
         (unsigned int)&CLSID_IFrameManager,
         (unsigned int)&qword_18061CFD0,
         (unsigned int)&stru_18061CFE0,
         (__int64)&v8);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    LOBYTE(v5) = a2;
    v4 = sub_180022968(
           a1,
           *(_QWORD *)(a1 + 216),
           v5,
           *(_QWORD *)(a1 + 264),
           *(_DWORD *)(a1 + 272),
           *(_QWORD *)(a1 + 280),
           *(_DWORD *)(a1 + 288));
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64))(*(_QWORD *)v8 + 24LL))(
             v8,
             v7,
             &unk_18061CFC0,
             1LL);
      if ( v4 >= 0 )
      {
        sub_180022870(a1);
        sub_1800593E8(a1 + 296, v7);
        sub_1800228C4(a1, 0LL);
      }
    }
    sub_1800056F0(&v7);
  }
  sub_1800056F0(&v8);
  return (unsigned int)v4;
}
