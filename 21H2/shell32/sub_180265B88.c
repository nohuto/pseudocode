/*
 * XREFs of sub_180265B88 @ 0x180265B88
 * Callers:
 *     sub_180261A64 @ 0x180261A64 (sub_180261A64.c)
 * Callees:
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_817 @ 0x180229360 (SHELL32_817.c)
 */

__int64 __fastcall sub_180265B88(__int64 a1, __int64 a2, __int64 *a3)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = SHELL32_817(a1 + 24, 1u, a2, (__int64)&pszStart, (__int64)&stru_180619E58, &v7);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v4 = sub_1800FE694(a3, v7);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v4;
}
