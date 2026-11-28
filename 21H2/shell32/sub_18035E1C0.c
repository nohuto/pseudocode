/*
 * XREFs of sub_18035E1C0 @ 0x18035E1C0
 * Callers:
 *     sub_18035D5B0 @ 0x18035D5B0 (sub_18035D5B0.c)
 * Callees:
 *     sub_18000B75C @ 0x18000B75C (sub_18000B75C.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802354D4 @ 0x1802354D4 (sub_1802354D4.c)
 *     sub_18035E764 @ 0x18035E764 (sub_18035E764.c)
 */

__int64 __fastcall sub_18035E1C0(__int64 a1)
{
  int v2; // ebx
  int *v3; // rax
  int v4; // edi
  int v5; // ecx
  __int64 v6; // r12
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  PCWSTR psz2; // [rsp+30h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-28h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  int (__fastcall ***v15)(_QWORD, const IID *, __int64 *); // [rsp+48h] [rbp-18h] BYREF

  if ( (unsigned int)sub_18000B75C(a1 + 8) )
  {
    v2 = 0;
    if ( (int)sub_18035E764(a1, &v11) >= 0 )
    {
      v3 = *(int **)(a1 + 160);
      v4 = 0;
      if ( v3 )
        v5 = *v3;
      else
        v5 = 0;
      v6 = v5;
      v7 = 0LL;
      do
      {
        if ( v4 || v7 >= v6 )
          break;
        v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 160) + 8LL) + 8 * v7);
        v2 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v8 + 72LL))(
               v8,
               &stru_180634838,
               &v10);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &psz1);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v10 + 64LL))(v10, 0LL, &psz2);
            if ( v2 >= 0 )
            {
              LOBYTE(v4) = StrCmpIW(psz1, psz2) == 0;
              CoTaskMemFree((LPVOID)psz2);
            }
            CoTaskMemFree((LPVOID)psz1);
            if ( v2 >= 0 && !v4 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v11 + 88LL))(
                     v11,
                     &v15);
              if ( v2 >= 0 )
              {
                v2 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v10 + 88LL))(
                       v10,
                       &v14);
                if ( v2 >= 0 )
                {
                  v4 = sub_1802354D4(v15, v14, 0LL);
                  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v14)[2])(v14);
                }
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v15)[2])(v15);
              }
            }
          }
        }
        sub_180034C18(&v10);
        if ( v2 >= 0 && v4 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, 2LL);
        ++v7;
      }
      while ( v2 >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
