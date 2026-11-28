/*
 * XREFs of sub_180492038 @ 0x180492038
 * Callers:
 *     sub_18048B960 @ 0x18048B960 (sub_18048B960.c)
 *     sub_180490AEC @ 0x180490AEC (sub_180490AEC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_180490224 @ 0x180490224 (sub_180490224.c)
 *     sub_18049047C @ 0x18049047C (sub_18049047C.c)
 *     sub_18049185C @ 0x18049185C (sub_18049185C.c)
 *     sub_1804921B4 @ 0x1804921B4 (sub_1804921B4.c)
 *     sub_180492434 @ 0x180492434 (sub_180492434.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180492038(__int64 a1, int a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  v4 = 3LL * a2;
  sub_1802AF584(&v7, (__int64 *)(a1 + 536 + 24LL * a2));
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 456) + 24LL))(
         *(_QWORD *)(a1 + 456),
         *(_QWORD *)(a1 + 8 * v4 + 544));
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
    if ( v5 >= 0 )
    {
      *(_DWORD *)(a1 + 400) = *(_DWORD *)(56 * v2 + a1 + 608);
      sub_1804921B4(a1);
      v8 = a1;
      v9 = 0;
      DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v9);
      v5 = sub_18049047C(a1, v2);
      if ( v5 >= 0 )
      {
        *(_DWORD *)(a1 + 504) = v2;
        *(_BYTE *)(a1 + 508) = 1;
        v5 = sub_180490224(a1, v2);
        if ( v5 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 400) )
          {
            v5 = sub_18049185C(a1, *(_DWORD *)(a1 + 412), *(_DWORD *)(a1 + 408));
            if ( v5 >= 0 )
              v5 = sub_180492434(a1, *(unsigned int *)(a1 + 412));
          }
        }
      }
      sub_1800D30DC((__int64)&v8);
    }
  }
  sub_1800056F0(&v7);
  return (unsigned int)v5;
}
