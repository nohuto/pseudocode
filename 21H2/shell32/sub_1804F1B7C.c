/*
 * XREFs of sub_1804F1B7C @ 0x1804F1B7C
 * Callers:
 *     sub_1804F1B70 @ 0x1804F1B70 (sub_1804F1B70.c)
 * Callees:
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804F20AC @ 0x1804F20AC (sub_1804F20AC.c)
 */

__int64 __fastcall sub_1804F1B7C(__int64 a1, __int64 a2, const void **a3, unsigned int a4, unsigned int a5, _DWORD *a6)
{
  __int64 v6; // r14
  __int64 result; // rax
  __int64 v9; // rbx
  _WORD *v10; // r12
  __int64 v11; // rbp
  int v12; // edi
  __int64 v13; // r15
  __int64 i; // rsi
  const void **v15; // [rsp+70h] [rbp+18h]

  v15 = a3;
  v6 = qword_1806FF300;
  result = 0LL;
  if ( !qword_1806FF300 || (v9 = qword_1806FF310) == 0 )
  {
    result = sub_1804F20AC(&off_1806FF2E8, a5);
    a3 = v15;
    v9 = qword_1806FF310;
    v6 = qword_1806FF300;
  }
  if ( v6 )
  {
    if ( !v9 || a4 != 1 )
      return (*(__int64 (__fastcall **)(__int64, const void **, _QWORD, _DWORD *))(*(_QWORD *)v6 + 80LL))(
               v6,
               v15,
               a4,
               a6);
    v10 = *a3;
    if ( *a3 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
    }
    else
    {
      LODWORD(v11) = 0;
    }
    v12 = dword_1806FF318 - 1;
    if ( dword_1806FF318 - 1 >= 0 )
    {
      v13 = v12;
      for ( i = 16LL * v12;
            (_DWORD)v11 != *(_DWORD *)(i + v9 + 8) || memcmp(*(const void **)(i + v9), v10, 2LL * *(int *)(i + v9 + 8));
            i -= 16LL )
      {
        --v12;
        if ( --v13 < 0 )
          return (*(__int64 (__fastcall **)(__int64, const void **, _QWORD, _DWORD *))(*(_QWORD *)v6 + 80LL))(
                   v6,
                   v15,
                   a4,
                   a6);
      }
      *a6 = *(_DWORD *)(v9 + 16LL * v12 + 12);
      return 0LL;
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, const void **, _QWORD, _DWORD *))(*(_QWORD *)v6 + 80LL))(
               v6,
               v15,
               a4,
               a6);
    }
  }
  return result;
}
