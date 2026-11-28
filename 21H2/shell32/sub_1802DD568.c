/*
 * XREFs of sub_1802DD568 @ 0x1802DD568
 * Callers:
 *     SHELL32_897 @ 0x1802DFBC0 (SHELL32_897.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800D5798 @ 0x1800D5798 (sub_1800D5798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802DED60 @ 0x1802DED60 (sub_1802DED60.c)
 */

__int64 __fastcall sub_1802DD568(IUnknown *punk, __int64 *a2)
{
  LPITEMIDLIST v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rax
  LPITEMIDLIST ppidl[2]; // [rsp+20h] [rbp-29h] BYREF
  __int128 v9; // [rsp+30h] [rbp-19h] BYREF
  int v10; // [rsp+40h] [rbp-9h]
  _BYTE v11[8]; // [rsp+48h] [rbp-1h] BYREF
  _BYTE v12[24]; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v13[24]; // [rsp+68h] [rbp+1Fh] BYREF

  if ( ((int (__fastcall *)(IUnknown *, _BYTE *, _BYTE *))punk->lpVtbl[6].QueryInterface)(punk, v12, v11) >= 0
    && !(unsigned int)sub_1800B2248((__int64)v12, (__int64)&xmmword_180622258)
    && ((*(int (__fastcall **)(__int64 *, __int128 *))(*a2 + 192))(a2, &v9) < 0
     || !(unsigned int)sub_1800B2248((__int64)v12, (__int64)&v9)) )
  {
    if ( (*(int (__fastcall **)(__int64 *, LPITEMIDLIST *))(*a2 + 88))(a2, ppidl) < 0 )
      return 0;
    v4 = ppidl[0] - 0x17231E7E2B9357D6LL;
    if ( ppidl[0] == (LPITEMIDLIST)0x45695B7A82BA0782LL )
      v4 = ppidl[1] + 0x11528AFD295BB819LL;
    if ( v4 )
      return 0;
  }
  v10 = 0;
  v9 = *(_OWORD *)&xmmword_180622258;
  if ( SHGetIDListFromObject(punk, ppidl) >= 0 )
  {
    sub_1800D5798(ppidl[0], 0LL, (__int64)&v9);
    CoTaskMemFree(ppidl[0]);
  }
  if ( (unsigned int)sub_1800B2248((__int64)&v9, (__int64)&xmmword_180622258)
    || (*(int (__fastcall **)(__int64 *, _BYTE *))(*a2 + 192))(a2, v13) >= 0
    && (unsigned int)sub_1800B2248((__int64)&v9, (__int64)v13) )
  {
    v6 = *a2;
    LODWORD(ppidl[0]) = 0;
    v5 = 1;
    if ( (*(int (__fastcall **)(__int64 *, LPITEMIDLIST *))(v6 + 200))(a2, ppidl) >= 0 && LODWORD(ppidl[0]) == 1 )
      return (unsigned int)sub_1802DED60(punk, a2);
  }
  else
  {
    return 0;
  }
  return v5;
}
