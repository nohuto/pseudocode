/*
 * XREFs of sub_180441650 @ 0x180441650
 * Callers:
 *     sub_180441998 @ 0x180441998 (sub_180441998.c)
 *     sub_180442430 @ 0x180442430 (sub_180442430.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E7E2C @ 0x1801E7E2C (sub_1801E7E2C.c)
 *     sub_180441580 @ 0x180441580 (sub_180441580.c)
 */

__int64 __fastcall sub_180441650(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  char **v6; // rbp
  unsigned int v7; // ecx
  unsigned int i; // edi
  __int64 v9; // rdx
  const WCHAR *v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-78h]
  unsigned int v16; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17[6]; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v16);
  if ( v5 >= 0 )
  {
    v6 = (char **)sub_1800B8AC0(saturated_mul(v16, 0x10uLL));
    if ( v6 )
    {
      v7 = v16;
      for ( i = 0; i < v16; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, i, v17) >= 0 )
        {
          v10 = (const WCHAR *)v17[2];
          v11 = (__int64)&v6[2 * i];
          *(_DWORD *)(v11 + 8) = i;
          if ( v10 )
          {
            v12 = -1LL;
            do
              ++v12;
            while ( v10[v12] );
            sub_180086AE0(v11, v9, v10, v12, v15, &v6[2 * i]);
          }
          sub_1801E7E2C(v17);
        }
        v7 = v16;
      }
      v13 = sub_180441580(v7, (__int64)v6, a2);
      v16 = i;
      v5 = v13;
      if ( i )
      {
        do
          CoTaskMemFree(v6[2 * v4++]);
        while ( v4 < v16 );
      }
      sub_180069DF0(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
