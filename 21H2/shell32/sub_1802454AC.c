/*
 * XREFs of sub_1802454AC @ 0x1802454AC
 * Callers:
 *     sub_1802430D0 @ 0x1802430D0 (sub_1802430D0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024570C @ 0x18024570C (sub_18024570C.c)
 */

__int64 __fastcall sub_1802454AC(__int64 a1, LPVOID *a2, unsigned int *a3)
{
  void (__fastcall *v6)(_OWORD *, _QWORD, unsigned int *); // rax
  char *v7; // rax
  char *v8; // rdi
  SIZE_T v9; // rcx
  LPVOID v10; // rax
  signed int v11; // ebx
  unsigned int v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // rbx
  unsigned int v16; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v17[2]; // [rsp+28h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v16 = 0;
  v17[1] = (unsigned __int64)(a1 + 670);
  v6 = *(void (__fastcall **)(_OWORD *, _QWORD, unsigned int *))(a1 + 64);
  v17[0] = 0LL;
  LOBYTE(v17[0]) = 1;
  v6(v17, 0LL, &v16);
  if ( GetLastError() == 234 )
  {
    v7 = (char *)CoTaskMemAlloc(200 * v16);
    v8 = v7;
    if ( v7 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_OWORD *, char *, unsigned int *))(a1 + 64))(v17, v7, &v16) )
      {
        v9 = 208LL * v16;
        *a3 = v16;
        v10 = CoTaskMemAlloc(v9);
        *a2 = v10;
        if ( v10 )
        {
          v11 = 0;
          v12 = 0;
          do
          {
            if ( v12 >= v16 )
              break;
            v13 = 200LL * v12;
            v14 = (__int64)*a2 + 208 * v12;
            *(_WORD *)v14 = *(_WORD *)&v8[v13];
            *(_WORD *)(v14 + 2) = *(_WORD *)&v8[v13 + 2];
            *(_DWORD *)(v14 + 4) = *(_DWORD *)&v8[v13 + 4];
            *(_OWORD *)(v14 + 8) = *(_OWORD *)&v8[v13 + 8];
            *(_OWORD *)(v14 + 24) = *(_OWORD *)&v8[v13 + 24];
            *(_OWORD *)(v14 + 40) = *(_OWORD *)&v8[v13 + 40];
            *(_OWORD *)(v14 + 56) = *(_OWORD *)&v8[v13 + 56];
            *(_OWORD *)(v14 + 72) = *(_OWORD *)&v8[v13 + 72];
            *(_OWORD *)(v14 + 88) = *(_OWORD *)&v8[v13 + 88];
            *(_OWORD *)(v14 + 104) = *(_OWORD *)&v8[v13 + 104];
            *(_OWORD *)(v14 + 120) = *(_OWORD *)&v8[v13 + 120];
            sub_180092E30((_WORD *)(v14 + 136), 32LL, (__int64)&v8[v13 + 136]);
            ++v12;
            v11 = sub_18024570C(v14);
          }
          while ( v11 >= 0 );
        }
        else
        {
          v11 = -2147024882;
        }
      }
      else
      {
        v11 = sub_1800B4744();
      }
      CoTaskMemFree(v8);
    }
    else
    {
      v11 = -2147024882;
    }
  }
  else
  {
    v11 = sub_1800B4744();
  }
  if ( v11 < 0 )
  {
    CoTaskMemFree(*a2);
    *a2 = 0LL;
    *a3 = 0;
  }
  return (unsigned int)v11;
}
