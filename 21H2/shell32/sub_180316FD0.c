/*
 * XREFs of sub_180316FD0 @ 0x180316FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803186B0 @ 0x1803186B0 (sub_1803186B0.c)
 *     sub_180319458 @ 0x180319458 (sub_180319458.c)
 */

__int64 __fastcall sub_180316FD0(__int64 a1, IUnknown *a2, unsigned int a3, __int64 a4, int *a5)
{
  int v9; // esi
  bool v10; // sf
  int v11; // eax
  __int64 v12; // rcx
  int v14; // [rsp+30h] [rbp-58h] BYREF

  v9 = -2147467259;
  if ( !(unsigned int)sub_1803186B0() || (v10 = GetKeyState(16) < 0, v11 = 4, v10) )
    v11 = 0;
  *a5 = v11;
  IUnknown_Set((IUnknown **)(a1 + 32), a2);
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 )
    v9 = (*(__int64 (__fastcall **)(__int64, IUnknown *, _QWORD, __int64, int *))(*(_QWORD *)v12 + 24LL))(
           v12,
           a2,
           a3,
           a4,
           a5);
  if ( *(_QWORD *)(a1 + 32) && v9 >= 0 && (*a5 & 0xFFFFFFFB) == 0 )
  {
    sub_180319458(a1, (unsigned int)*a5, a2);
    *(_DWORD *)(a1 + 56) = sub_180004228((__int64)a2, (unsigned __int16)word_18070072C, 0);
    v14 = 4;
    sub_180005BB0((__int64 *)a2, word_18070072C, &v14, 4u);
  }
  return (unsigned int)v9;
}
