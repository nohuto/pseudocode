/*
 * XREFs of sub_180453860 @ 0x180453860
 * Callers:
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800669F4 @ 0x1800669F4 (sub_1800669F4.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180453860(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF

  v4 = 1;
  if ( sub_1800BF9EC(a1) && (*(_BYTE *)(v5 + 1032) & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 912) + 416LL))(*(_QWORD *)(v5 + 912), 5LL);
  punk = 0LL;
  if ( (int)sub_1800C2C04(a1, *(_DWORD *)(a2 + 28), &punk) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 912) + 432LL))(*(_QWORD *)(a1 + 912), &v9) >= 0 )
  {
    v11 = 0LL;
    if ( (int)sub_1800C2658(a1, &v11) >= 0
      && (*(int (__fastcall **)(__int64, IUnknown *, __int64))(*(_QWORD *)v11 + 96LL))(v11, punk, v9) >= 0 )
    {
      v4 = 0;
      v6 = *(_QWORD *)(a1 + 896);
      v7 = sub_1800669F4(a1);
      IUnknown_Set((IUnknown **)(v6 + 48), punk);
      *(_DWORD *)(v6 + 56) = v7;
    }
    sub_1800056F0(&v11);
  }
  sub_1800056F0((__int64 *)&punk);
  return v4;
}
