/*
 * XREFs of sub_180425730 @ 0x180425730
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180425730(__int64 a1, _DWORD *a2, char **a3, char **a4)
{
  char **v4; // r13
  int v7; // r15d
  unsigned int v8; // r12d
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, int *, char **); // rbx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, char **); // rdi
  char *v13; // rcx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  const WCHAR *v19; // r8
  __int64 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+48h] [rbp-30h] BYREF
  char *v26; // [rsp+50h] [rbp-28h] BYREF
  __int64 v27; // [rsp+58h] [rbp-20h]
  __int64 v28; // [rsp+60h] [rbp-18h]

  v4 = a4;
  *a2 = *(_DWORD *)(a1 + 248);
  *a3 = 0LL;
  *a4 = 0LL;
  v7 = 0;
  if ( *(_DWORD *)(a1 + 248) == 12 )
  {
    v8 = 0;
    if ( *(_DWORD *)(a1 + 32) )
    {
      while ( 1 )
      {
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * v8);
        v10 = *(int (__fastcall **)(__int64, int *, char **))(*(_QWORD *)v9 + 128LL);
        sub_180055200((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        if ( v10(v9, &v25, &v26) >= 0 && v25 && v25 != 12 )
          break;
        sub_180055200((__int64)&v26);
        if ( ++v8 >= *(_DWORD *)(a1 + 32) )
          return (unsigned int)v7;
      }
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * v8);
      v12 = *(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v11 + 80LL);
      if ( !v26 )
      {
        sub_180055200((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        v4 = &v26;
      }
      v7 = v12(v11, v4);
      if ( v7 >= 0 )
      {
        *a2 = v25;
        v13 = v26;
        v26 = 0LL;
        v28 = 0LL;
        v27 = 0LL;
        *a3 = v13;
      }
      sub_180055200((__int64)&v26);
    }
  }
  else
  {
    v14 = *(const WCHAR **)(a1 + 256);
    if ( v14 )
    {
      v15 = -1LL;
      v16 = -1LL;
      do
        ++v16;
      while ( v14[v16] );
      v7 = sub_180086AE0(a1, (__int64)a2, v14, v16, v21, a3);
      if ( v7 >= 0 )
      {
        v19 = *(const WCHAR **)(a1 + 280);
        if ( v19 )
        {
          do
            ++v15;
          while ( v19[v15] );
          return (unsigned int)sub_180086AE0(v18, v17, v19, v15, v22, v4);
        }
      }
    }
  }
  return (unsigned int)v7;
}
