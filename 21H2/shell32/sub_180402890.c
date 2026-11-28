/*
 * XREFs of sub_180402890 @ 0x180402890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FC4C0 @ 0x1803FC4C0 (sub_1803FC4C0.c)
 *     sub_1803FCC7C @ 0x1803FCC7C (sub_1803FCC7C.c)
 *     sub_1803FD5A0 @ 0x1803FD5A0 (sub_1803FD5A0.c)
 *     sub_180407B64 @ 0x180407B64 (sub_180407B64.c)
 *     sub_180408804 @ 0x180408804 (sub_180408804.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180402890(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // ebp
  int *v6; // rdi
  __int64 i; // rsi
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  v4 = a4;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = a2;
  v6 = (int *)(a1 + 248);
  *(_DWORD *)(a1 + 248) = a3;
  for ( i = a1 - 80; v4; --v4 )
  {
    ++*(_DWORD *)(a1 + 236);
    *(_DWORD *)(a1 + 252) = v4 - 1;
    a3 = (unsigned int)a3;
    if ( *(_QWORD *)(a1 + 208) > (unsigned __int64)(unsigned int)a3 )
    {
      v9 = 0LL;
      sub_1803FD5A0((_QWORD *)(a1 + 200), &v9, (unsigned int)a3);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 0x40) != 0 )
      sub_180408804(*((_QWORD *)off_1806FE008 + 2), 21LL, a3, i, *v6);
    v10 = 0LL;
    LODWORD(v9) = 1;
    if ( (int)sub_1803FCC7C(&v10, &v9, v6) >= 0 )
      sub_1803FC4C0((RTL_SRWLOCK *)(a1 + 112), i, v10);
    sub_18001757C(&v10);
    a3 = (unsigned int)++*v6;
  }
  sub_180407B64(i, L"System_ItemCount", a3);
  return 0LL;
}
