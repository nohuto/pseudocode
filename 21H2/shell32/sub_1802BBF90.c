/*
 * XREFs of sub_1802BBF90 @ 0x1802BBF90
 * Callers:
 *     sub_1802BAE24 @ 0x1802BAE24 (sub_1802BAE24.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BAD40 @ 0x1802BAD40 (sub_1802BAD40.c)
 *     sub_1802BD240 @ 0x1802BD240 (sub_1802BD240.c)
 *     sub_1802BD3BC @ 0x1802BD3BC (sub_1802BD3BC.c)
 *     sub_1802BD464 @ 0x1802BD464 (sub_1802BD464.c)
 *     sub_1802BDD74 @ 0x1802BDD74 (sub_1802BDD74.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802BBF90(__int64 a1, int a2, __int64 a3, __int64 a4, int a5)
{
  int v7; // edi
  int v8; // r9d
  int v10; // [rsp+20h] [rbp-40h]
  void *v11; // [rsp+40h] [rbp-20h] BYREF
  void *ppvObj[2]; // [rsp+48h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 24) = 0;
  *(_OWORD *)(a1 + 80) = xmmword_18061DF78;
  *(_DWORD *)(a1 + 60) = 1;
  *(_DWORD *)(a1 + 64) = a5;
  v7 = sub_1802BAD40((_QWORD *)(a1 + 72));
  if ( v7 >= 0 )
  {
    v7 = sub_1802BDD74(*(_QWORD *)(a1 + 72), a1 + 16);
    if ( v7 >= 0 )
    {
      v7 = sub_1802BD464(a1, a2, a2, (unsigned int)&stru_18061DF68, a1 + 48);
      if ( v7 >= 0 )
      {
        *(_DWORD *)(a1 + 32) = 1;
        v11 = 0LL;
        if ( (*(_BYTE *)(a1 + 24) & 1) != 0 && (int)sub_1802BD3BC(a1, a2, 0, v8, (__int64)&v11) >= 0 && v11 )
          ++*(_DWORD *)(a1 + 32);
        v7 = sub_1802BD240(a1, (unsigned int)&qword_18061DF58, a2, a2, v10, (__int64)&unk_180618F98, a1 + 40);
        if ( v7 >= 0 )
        {
          ppvObj[0] = *(void **)(a1 + 48);
          ppvObj[1] = v11;
          v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(**(_QWORD **)(a1 + 40) + 24LL))(
                 *(_QWORD *)(a1 + 40),
                 *(unsigned int *)(a1 + 32),
                 ppvObj);
        }
        sub_1800056F0((__int64 *)&v11);
        if ( v7 >= 0 && !*(_DWORD *)(a1 + 56) )
        {
          ppvObj[0] = 0LL;
          v7 = SHGetImageList(4, &stru_1806226F8, ppvObj);
          if ( v7 >= 0 )
            v7 = (*(__int64 (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppvObj[0] + 128LL))(
                   ppvObj[0],
                   a1 + 56,
                   &v11);
          sub_1800056F0((__int64 *)ppvObj);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 12) = v7;
  return (unsigned int)v7;
}
