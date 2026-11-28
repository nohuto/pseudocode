/*
 * XREFs of sub_18045EDC4 @ 0x18045EDC4
 * Callers:
 *     sub_180288BD0 @ 0x180288BD0 (sub_180288BD0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180232B84 @ 0x180232B84 (sub_180232B84.c)
 *     sub_180233014 @ 0x180233014 (sub_180233014.c)
 *     sub_180236F88 @ 0x180236F88 (sub_180236F88.c)
 *     sub_180237A9C @ 0x180237A9C (sub_180237A9C.c)
 *     sub_18027EAC4 @ 0x18027EAC4 (sub_18027EAC4.c)
 *     sub_18045EA7C @ 0x18045EA7C (sub_18045EA7C.c)
 *     sub_18045F158 @ 0x18045F158 (sub_18045F158.c)
 *     sub_18045F538 @ 0x18045F538 (sub_18045F538.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045EDC4(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  int v3; // edi
  unsigned int v4; // ebx
  char **v5; // r14
  int *v6; // rax
  int *v7; // r15
  __int64 v8; // rsi
  char *v9; // rax
  unsigned int v10; // ecx
  int *v11; // rax
  __int64 *v12; // rbx
  LPVOID *v13; // rbx
  volatile signed __int32 *v15; // [rsp+20h] [rbp-39h] BYREF
  __int64 v16; // [rsp+28h] [rbp-31h]
  __int64 v17; // [rsp+30h] [rbp-29h]
  unsigned int v18; // [rsp+38h] [rbp-21h] BYREF
  __int64 *v19; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v20[3]; // [rsp+48h] [rbp-11h] BYREF
  int v21; // [rsp+60h] [rbp+7h]
  int v22; // [rsp+64h] [rbp+Bh]
  __int64 (__fastcall **v23)(); // [rsp+68h] [rbp+Fh] BYREF
  int v24; // [rsp+70h] [rbp+17h]
  int v25; // [rsp+74h] [rbp+1Bh]
  char *v26; // [rsp+78h] [rbp+1Fh]
  __int64 v27; // [rsp+80h] [rbp+27h]

  v2 = a2;
  v16 = a2;
  v17 = a1;
  v3 = -2147467259;
  v4 = 0;
  v18 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v18) >= 0 )
  {
    if ( v18 )
    {
      v20[1] = 0LL;
      v20[2] = 0LL;
      v21 = 2;
      v22 = -1;
      v20[0] = off_1805EB4D0;
      v3 = sub_180232B84((__int64)v20, (__int64 *)&v15);
      if ( v3 >= 0 )
      {
        v5 = (char **)CoTaskMemAlloc(8LL * v18);
        v6 = (int *)CoTaskMemAlloc(4LL * v18);
        v7 = v6;
        if ( v5 && v6 )
        {
          v8 = 0LL;
          if ( v18 )
          {
            do
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v2 + 64LL))(v2, v4, &v19) >= 0 )
              {
                v3 = sub_18027EAC4(v19, &v5[v8]);
                if ( v3 >= 0 )
                {
                  v9 = v5[v8];
                  v24 = 0;
                  v25 = 0;
                  v23 = &off_1805CD628;
                  v26 = v9;
                  v27 = v17;
                  v3 = sub_180233014((__int64)v15, (__int64)&v23);
                  v7[v8] = v3;
                  v8 = (unsigned int)(v8 + 1);
                }
                v2 = v16;
              }
              ++v4;
            }
            while ( v4 < v18 );
          }
          v10 = 0;
          if ( (_DWORD)v8 )
          {
            v11 = v7;
            while ( *v11 >= 0 )
            {
              ++v10;
              ++v11;
              if ( v10 >= (unsigned int)v8 )
                goto LABEL_26;
            }
            v12 = (__int64 *)sub_1800B8AC0(0xC0uLL);
            v19 = v12;
            if ( v12 )
            {
              *v12 = v17;
              v12[1] = 0LL;
              v12[22] = 0LL;
              *((_DWORD *)v12 + 46) = 0;
            }
            else
            {
              v12 = 0LL;
            }
            if ( v12 )
            {
              v3 = sub_18045F158(v12, v5, (unsigned int)v8);
              if ( v3 >= 0 )
              {
                if ( *((_DWORD *)v12 + 46) )
                  sub_18045F538(v12);
                v3 = sub_18057E01C(v12 + 2, 0LL, 0LL, 0LL);
                sub_18045EA7C(v12);
              }
            }
            else
            {
              v3 = -2147024882;
            }
          }
LABEL_26:
          sub_180237A9C((__int64)v15);
          sub_180236F88(v15);
          if ( (_DWORD)v8 )
          {
            v13 = (LPVOID *)v5;
            do
            {
              CoTaskMemFree(*v13++);
              --v8;
            }
            while ( v8 );
          }
          CoTaskMemFree(v5);
          CoTaskMemFree(v7);
        }
        else
        {
          CoTaskMemFree(v5);
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)v3;
}
