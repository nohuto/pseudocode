/*
 * XREFs of sub_1804285B0 @ 0x1804285B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180428E88 @ 0x180428E88 (sub_180428E88.c)
 *     sub_180429198 @ 0x180429198 (sub_180429198.c)
 *     sub_18042954C @ 0x18042954C (sub_18042954C.c)
 *     sub_18042A11C @ 0x18042A11C (sub_18042A11C.c)
 */

__int64 __fastcall sub_1804285B0(__int64 a1, HWND a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // r8
  int v12; // edx
  _BYTE v14[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_180649EC0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  if ( *(_QWORD *)(a1 + 48) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 144LL))(a1, a3, a4);
    if ( v10 >= 0 )
      sub_18042A11C(a1 - 64, a5, 31LL);
  }
  else
  {
    v12 = *(_DWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 36) = 0;
    *(_QWORD *)(a1 + 40) = a2;
    sub_18042A11C(a1 - 64, a5 & ~(v12 | 0xA), ~((unsigned __int8)v12 | 0xA) & 0x1F);
    v10 = sub_180429198((LPVOID)(a1 - 64), a2);
    if ( v10 >= 0 )
    {
      sub_180428E88(a1 - 64, *(_QWORD *)(a1 + 48));
      v11 = *(_DWORD *)(a1 + 144) | 0xAu;
      if ( (a5 & (*(_DWORD *)(a1 + 144) | 0xA)) != 0 )
      {
        sub_18042A11C(a1 - 64, a5 & (*(_DWORD *)(a1 + 144) | 0xA), v11);
        sub_18042954C(a1 - 64, *(_QWORD *)(a1 + 48));
      }
    }
  }
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(v9, &stru_18064BB10, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  return (unsigned int)v10;
}
