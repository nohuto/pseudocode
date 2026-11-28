/*
 * XREFs of sub_1803BADA8 @ 0x1803BADA8
 * Callers:
 *     sub_1803B75A0 @ 0x1803B75A0 (sub_1803B75A0.c)
 *     sub_1803B75C0 @ 0x1803B75C0 (sub_1803B75C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803BA65C @ 0x1803BA65C (sub_1803BA65C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803BADA8(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  LPVOID v10; // rcx
  LPVOID v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+48h] [rbp-20h]

  v7 = CoCreateInstance(&stru_180625D80, 0LL, 1u, &stru_180661470, &v12);
  if ( v7 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x63u, (__int64)&unk_180661490, v7);
  }
  else
  {
    v13 = a4;
    v14 = v12;
    v15 = a3;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 8LL))(v12);
    v7 = sub_1803BA65C(a2, v8, v9, (void (__fastcall *)(__int64, HKEY, WCHAR *, __int64))sub_1803BAA70, (__int64)&v13);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    v10 = v14;
    v14 = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
