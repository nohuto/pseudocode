/*
 * XREFs of sub_1804BAD90 @ 0x1804BAD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C6678 @ 0x1800C6678 (sub_1800C6678.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023732C @ 0x18023732C (sub_18023732C.c)
 *     sub_1804BA99C @ 0x1804BA99C (sub_1804BA99C.c)
 *     sub_1804BAA2C @ 0x1804BAA2C (sub_1804BAA2C.c)
 *     sub_1804BB500 @ 0x1804BB500 (sub_1804BB500.c)
 *     sub_1804BBE88 @ 0x1804BBE88 (sub_1804BBE88.c)
 *     sub_1804BBF0C @ 0x1804BBF0C (sub_1804BBF0C.c)
 *     sub_1804BBF44 @ 0x1804BBF44 (sub_1804BBF44.c)
 *     sub_1804BC230 @ 0x1804BC230 (sub_1804BC230.c)
 *     sub_1804BD078 @ 0x1804BD078 (sub_1804BD078.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804BAD90(__int64 a1)
{
  int v3; // edi
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  _QWORD *v7; // rax
  unsigned __int64 v8; // rsi
  __int64 v9; // r14
  _BYTE v10[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h]
  __int64 (__fastcall **v16)(); // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+60h] [rbp-A0h]
  int v19; // [rsp+68h] [rbp-98h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  __int128 v21; // [rsp+80h] [rbp-80h] BYREF
  _WORD v22[260]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v23[44]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v24[548]; // [rsp+2CCh] [rbp+1CCh] BYREF

  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  v3 = 1;
  sub_1804BBF0C();
  if ( !(unsigned int)sub_1804BBF44(a1) || !(unsigned __int8)sub_1804BD078(a1) )
    return (unsigned int)v3;
  pv = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v3 = sub_1804BC230(&pv, 10LL);
  if ( v3 < 0 )
    goto LABEL_27;
  v16 = &off_1805C1098;
  v17 = 1;
  v18 = a1;
  v19 = 64;
  v20 = -1LL;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
  while ( (int)sub_1804BB500(&v16, &v21, v23) >= 0 )
  {
    if ( (int)sub_180092E30(v22, 260LL, (__int64)v24) >= 0 )
    {
      v4 = v13;
      if ( v13 != v15 )
        goto LABEL_12;
      if ( (int)sub_1804BC230(&pv, v13 + 1) >= 0 )
      {
        v4 = v13;
LABEL_12:
        v13 = v4 + 1;
        sub_1804BAA2C(&pv, v4, &v21);
      }
    }
  }
  v3 = sub_1804BA99C((__int64)&pv, (__int64)v10);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    v6 = 0LL;
    if ( v13 )
    {
      v7 = (char *)pv + 8;
      do
      {
        if ( v5 > *(_QWORD *)(a1 + 88) )
          break;
        v5 += *v7;
        ++v6;
        v7 += 68;
      }
      while ( v6 < v13 );
    }
    v8 = v6 - 1;
    if ( v5 <= *(_QWORD *)(a1 + 88) )
      v8 = v6;
    v3 = 0;
    if ( v8 < v13 )
    {
      v3 = sub_18023732C(0LL, 0x414u, v13, (__int64)&v11);
      if ( v3 >= 0 )
      {
        if ( v8 < v13 )
        {
          v9 = 544 * v8;
          do
          {
            sub_1804BBE88(a1, (char *)pv + v9 + 24, v11);
            ++v8;
            v9 += 544LL;
          }
          while ( v8 < v13 );
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 168LL))(v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  sub_1800C6678(&v16);
LABEL_27:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v3;
}
