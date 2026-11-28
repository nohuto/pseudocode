/*
 * XREFs of sub_18045EB64 @ 0x18045EB64
 * Callers:
 *     sub_180288BD0 @ 0x180288BD0 (sub_180288BD0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180232B84 @ 0x180232B84 (sub_180232B84.c)
 *     sub_180233014 @ 0x180233014 (sub_180233014.c)
 *     sub_180236F88 @ 0x180236F88 (sub_180236F88.c)
 *     sub_180237A9C @ 0x180237A9C (sub_180237A9C.c)
 *     sub_18027EAC4 @ 0x18027EAC4 (sub_18027EAC4.c)
 *     sub_18045E920 @ 0x18045E920 (sub_18045E920.c)
 *     sub_18045E9C8 @ 0x18045E9C8 (sub_18045E9C8.c)
 *     sub_18045F06C @ 0x18045F06C (sub_18045F06C.c)
 *     sub_18045F5C8 @ 0x18045F5C8 (sub_18045F5C8.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045EB64(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // r13
  unsigned int v5; // edi
  int v6; // ebx
  char **v7; // r14
  __int64 v8; // rsi
  char *v9; // rax
  __int64 *v10; // rax
  char *v11; // rdi
  LPVOID *v12; // rdi
  volatile signed __int32 *v14; // [rsp+20h] [rbp-59h] BYREF
  __int64 v15; // [rsp+28h] [rbp-51h]
  __int64 v16; // [rsp+30h] [rbp-49h]
  unsigned int v17; // [rsp+38h] [rbp-41h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v19[4]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+68h] [rbp-11h]
  _QWORD v21[3]; // [rsp+70h] [rbp-9h] BYREF
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]

  v16 = a2;
  v4 = a1;
  v15 = a1;
  v5 = 0;
  *a3 = 0;
  v6 = -2147467259;
  v17 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v17) >= 0 && v17 )
  {
    v21[1] = 0LL;
    v21[2] = 0LL;
    v22 = 2;
    v23 = -1;
    v21[0] = off_1805EB4D0;
    v7 = (char **)CoTaskMemAlloc(8LL * v17);
    if ( v7 )
    {
      v8 = 0LL;
      v6 = sub_180232B84((__int64)v21, (__int64 *)&v14);
      if ( v6 >= 0 )
      {
        if ( v17 )
        {
          do
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v16 + 64LL))(v16, v5, &v18) >= 0 )
            {
              v6 = sub_18027EAC4(v18, &v7[v8]);
              if ( v6 < 0 )
              {
                v4 = v15;
              }
              else
              {
                v9 = v7[v8];
                v19[1] = 0LL;
                v19[0] = &off_1805EB4B8;
                v19[2] = v9;
                v4 = v15;
                v19[3] = v15;
                v20 = 0LL;
                v6 = sub_180233014((__int64)v14, (__int64)v19);
                if ( v6 >= 0 )
                  *a3 |= v20;
                v8 = (unsigned int)(v8 + 1);
              }
            }
            ++v5;
          }
          while ( v5 < v17 );
        }
        sub_180237A9C((__int64)v14);
        sub_180236F88(v14);
        if ( *a3 )
        {
          v10 = (__int64 *)sub_1800B8AC0(0x1C0uLL);
          v18 = v10;
          if ( v10 )
            v11 = (char *)sub_18045E920((__int64)v10, v4);
          else
            v11 = 0LL;
          if ( v11 )
          {
            v6 = sub_18045F06C(v11, v7, (unsigned int)v8);
            if ( v6 >= 0 )
            {
              v6 = sub_18045F5C8(v11);
              if ( v6 >= 0 )
                v6 = sub_18057E01C(v11 + 24, 0LL, 0LL, 0LL);
              sub_18045E9C8((__int64)v11);
              sub_18011498C(v11);
            }
          }
          else
          {
            v6 = -2147024882;
          }
        }
        if ( (_DWORD)v8 )
        {
          v12 = (LPVOID *)v7;
          do
          {
            CoTaskMemFree(*v12++);
            --v8;
          }
          while ( v8 );
        }
      }
      CoTaskMemFree(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
