/*
 * XREFs of sub_1802A33D0 @ 0x1802A33D0
 * Callers:
 *     sub_1802A12B8 @ 0x1802A12B8 (sub_1802A12B8.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180064E8C @ 0x180064E8C (sub_180064E8C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A33D0(__int64 a1, BOOL a2)
{
  BOOL v2; // edi
  HWND v4; // rcx
  void *v5; // rbp
  unsigned int v6; // r14d
  _DWORD *v7; // rcx
  _DWORD *v9; // rsi
  int v10; // r15d
  ULONG_PTR v12; // [rsp+40h] [rbp-38h] BYREF

  v2 = a2;
  if ( a2 )
  {
    v4 = *(HWND *)(a1 + 24);
    if ( v4 )
    {
      v12 = 0LL;
      v2 = SendMessageTimeoutW(v4, 0, 0LL, 0LL, 2u, 0x3E8u, &v12) != 0;
    }
  }
  v5 = sub_18001A920;
  v6 = 1;
  if ( !v2 )
    v5 = sub_1800456C0;
  while ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1) )
  {
    v7 = *(_DWORD **)(a1 + 56);
    if ( !(v7 ? *v7 : 0) )
      break;
    v9 = (_DWORD *)sub_180047A80((__int64)v7, 0);
    if ( v9 )
    {
      v6 = 0;
      if ( !(**(unsigned int (__fastcall ***)(__int64))a1)(a1)
        && (!(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1)
         || !*(_DWORD *)(a1 + 64)
         || (*v9 & 0x2381F) == 0) )
      {
        v10 = *(_DWORD *)(a1 + 32);
        (*(void (__fastcall **)(__int64, _DWORD *, BOOL, void *))(*(_QWORD *)a1 + 32LL))(a1, v9, v2, v5);
        if ( *(_DWORD *)(a1 + 32) )
        {
          if ( !v10 )
            ++*(_DWORD *)(a1 + 64);
        }
      }
      --*(_DWORD *)(a1 + 64);
      sub_180064E8C(v9);
    }
  }
  *(_DWORD *)(a1 + 32) = 0;
  return v6;
}
