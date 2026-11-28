/*
 * XREFs of sub_18033476C @ 0x18033476C
 * Callers:
 *     sub_1803348C0 @ 0x1803348C0 (sub_1803348C0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_180323284 @ 0x180323284 (sub_180323284.c)
 *     sub_18032BF10 @ 0x18032BF10 (sub_18032BF10.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_18033476C(__int64 a1)
{
  __int64 v2; // rdi
  __int64 *v3; // r14
  __int64 v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-48h] BYREF
  DirectUI::Element *v7; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]

  v7 = *(DirectUI::Element **)(a1 + 232);
  v8 = 0;
  DirectUI::Element::StartDefer(v7, &v8);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (int)sub_180323284((_QWORD *)(a1 + 144), &v9) >= 0 )
  {
    v2 = v10;
    if ( v10 )
    {
      v3 = v9;
      do
      {
        sub_1802AF584(&v5, v3);
        v4 = v5;
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 208LL))(v5, v6) < 0 || v6[0] )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 304LL))(v4);
        sub_1800056F0(&v5);
        ++v3;
        --v2;
      }
      while ( v2 );
    }
  }
  if ( *(_DWORD *)(a1 + 276) < 2u )
    *(_DWORD *)(a1 + 276) = 2;
  sub_18032BF10((__int64)&v9);
  sub_1800D30DC((__int64)&v7);
}
