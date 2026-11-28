/*
 * XREFs of sub_180453BE4 @ 0x180453BE4
 * Callers:
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004D488 @ 0x18004D488 (sub_18004D488.c)
 *     sub_1800667A0 @ 0x1800667A0 (sub_1800667A0.c)
 *     sub_18006B340 @ 0x18006B340 (sub_18006B340.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180453BE4(__int64 a1)
{
  __int64 v2; // rcx
  int *v3; // rax
  int v4; // esi
  int v5; // edi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  unsigned int v8; // eax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 896);
  v3 = *(int **)(v2 + 16);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 > 0 )
  {
    do
    {
      v6 = *(_QWORD *)(a1 + 896);
      v9 = 0LL;
      v7 = (_QWORD *)sub_180040E20(*(_QWORD *)(v6 + 16), v5);
      if ( v7 )
      {
        if ( (**(int (__fastcall ***)(_QWORD, void *, __int64 *))*v7)(*v7, &unk_180621110, &v9) >= 0 )
        {
          v8 = sub_18004D488(a1, v9);
          if ( v8 != -1 )
            sub_1800667A0(a1, v8, 2u, 0);
        }
      }
      sub_1800056F0(&v9);
      ++v5;
    }
    while ( v5 < v4 );
    v2 = *(_QWORD *)(a1 + 896);
  }
  sub_18006B340(v2);
}
