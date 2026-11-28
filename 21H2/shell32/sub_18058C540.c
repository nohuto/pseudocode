/*
 * XREFs of sub_18058C540 @ 0x18058C540
 * Callers:
 *     sub_18058BADC @ 0x18058BADC (sub_18058BADC.c)
 *     sub_18058C6CC @ 0x18058C6CC (sub_18058C6CC.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058B8AC @ 0x18058B8AC (sub_18058B8AC.c)
 *     sub_18058B8D0 @ 0x18058B8D0 (sub_18058B8D0.c)
 *     sub_18058BFE8 @ 0x18058BFE8 (sub_18058BFE8.c)
 *     sub_18058C080 @ 0x18058C080 (sub_18058C080.c)
 *     sub_18058C828 @ 0x18058C828 (sub_18058C828.c)
 *     sub_18058CF54 @ 0x18058CF54 (sub_18058CF54.c)
 */

__int64 __fastcall sub_18058C540(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rax
  __int64 v7; // rax
  HRESULT v8; // ebx
  LPVOID v9; // rax
  __int64 v10; // rdi
  volatile signed __int32 *v11; // rbp
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    if ( *(_QWORD *)v3 ? **(_DWORD **)v3 : 0 )
      goto LABEL_8;
  }
  sub_18058B8AC((__int64 *)(a1 + 24));
  v7 = *(_QWORD *)(a1 + 16);
  if ( v7 )
  {
    *v2 = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v3 = *v2;
LABEL_8:
    *a2 = v3;
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    return 0;
  }
  v8 = sub_18058C828(a1, &v15);
  if ( v8 >= 0 )
  {
    v8 = CoCreateInstance(&rclsid, 0LL, 1u, &stru_1806174A0, &ppv);
    if ( v8 >= 0 )
    {
      if ( (int)sub_18058CF54(64LL, &v13) < 0 )
      {
        v8 = -2147024882;
      }
      else
      {
        v9 = sub_180114470(0x18uLL);
        v10 = v13;
        if ( v9 )
          v11 = (volatile signed __int32 *)sub_18058B8D0((__int64)v9, v13);
        else
          v11 = 0LL;
        if ( v11 )
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, volatile signed __int32 *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 v15,
                 263341LL,
                 0LL,
                 v11);
          if ( v8 >= 0 )
          {
            *a2 = v10;
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
            *v2 = v13;
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
            v10 = v13;
          }
          sub_18058C080(v11);
        }
        else
        {
          v8 = -2147024882;
        }
        sub_18058BFE8(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v8;
}
