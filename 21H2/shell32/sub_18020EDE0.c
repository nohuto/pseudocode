/*
 * XREFs of sub_18020EDE0 @ 0x18020EDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021DC50 @ 0x18021DC50 (sub_18021DC50.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18020EDE0(__int64 a1, __int64 a2)
{
  BOOL v4; // ebx
  int *v5; // rcx
  int v6; // eax
  _QWORD *v7; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  v5 = *(int **)(a1 + 528);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( v6 > 0 )
  {
    v10 = 0LL;
    v7 = (_QWORD *)sub_180040E20((__int64)v5, 0);
    if ( (int)sub_18021DC50(a1 - 328, *v7, &v10) >= 0
      && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v10 + 40LL))(v10, a2, &v9) >= 0 )
    {
      v4 = v9 != 0;
    }
    sub_1800056F0(&v10);
  }
  return v4;
}
