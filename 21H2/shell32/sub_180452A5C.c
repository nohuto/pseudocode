/*
 * XREFs of sub_180452A5C @ 0x180452A5C
 * Callers:
 *     sub_1800C1AD0 @ 0x1800C1AD0 (sub_1800C1AD0.c)
 *     sub_180450838 @ 0x180450838 (sub_180450838.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180452A5C(__int64 a1, __int64 a2)
{
  int *v2; // rax
  unsigned int v3; // ebx
  int v6; // esi
  int v7; // edi
  _QWORD *v8; // rax
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(int **)(a1 + 24);
  v3 = -1;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  v7 = 0;
  do
  {
    if ( v7 >= v6 )
      break;
    v8 = (_QWORD *)sub_180040E20(*(_QWORD *)(a1 + 24), v7);
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v8 + 48LL))(*v8, a2, &v10) >= 0 && !v10 )
      v3 = v7;
    ++v7;
  }
  while ( v3 == -1 );
  return v3;
}
