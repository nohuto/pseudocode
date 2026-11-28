/*
 * XREFs of sub_1803B6B00 @ 0x1803B6B00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803BA65C @ 0x1803BA65C (sub_1803BA65C.c)
 *     sub_18057B600 @ 0x18057B600 (sub_18057B600.c)
 */

__int64 __fastcall sub_1803B6B00(__int64 a1, __int128 *a2)
{
  int v3; // edx
  HRESULT v4; // ebx
  int v5; // r8d
  __int64 v6; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+38h] [rbp-20h] BYREF

  v4 = CoCreateInstance(&stru_180625D80, 0LL, 1u, &stru_180661470, &ppv);
  if ( v4 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x79u, (__int64)&unk_180661490, v4);
  }
  else
  {
    v9 = *a2;
    v6 = v9;
    if ( !(_QWORD)v9 )
      v6 = *((_QWORD *)&v9 + 1);
    if ( !v6 )
      v4 = sub_18057B600(&v9);
    if ( v4 < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x78u, (__int64)&unk_180661490, v4);
    }
    else
    {
      v4 = sub_1803BA65C((unsigned int)&v9, v3, v5, (unsigned int)&sub_1803BA900, (__int64)ppv);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
