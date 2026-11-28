/*
 * XREFs of sub_1804EBF78 @ 0x1804EBF78
 * Callers:
 *     sub_1804E7EC0 @ 0x1804E7EC0 (sub_1804E7EC0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF3E0 @ 0x1801EF3E0 (sub_1801EF3E0.c)
 *     sub_1801EF450 @ 0x1801EF450 (sub_1801EF450.c)
 *     sub_1804E7134 @ 0x1804E7134 (sub_1804E7134.c)
 *     sub_1804E8610 @ 0x1804E8610 (sub_1804E8610.c)
 *     sub_1804EBBE4 @ 0x1804EBBE4 (sub_1804EBBE4.c)
 *     sub_1804EBC70 @ 0x1804EBC70 (sub_1804EBC70.c)
 *     sub_1804EC208 @ 0x1804EC208 (sub_1804EC208.c)
 *     sub_1804EC5C8 @ 0x1804EC5C8 (sub_1804EC5C8.c)
 */

ULONG_PTR __fastcall sub_1804EBF78(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v8; // rdi
  WCHAR *v9; // rbx
  int v10; // eax
  char v11; // si
  EVENT_DESCRIPTOR **v12; // rbx
  unsigned int v13; // ebp
  __int64 v15; // [rsp+0h] [rbp-F8h] BYREF
  void *ppvOut[2]; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR pwszDst[56]; // [rsp+40h] [rbp-B8h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+0h]

  v8 = 0LL;
  if ( *(_QWORD *)(a2 + 16) < 0x10000uLL )
  {
    v8 = sub_1804EBBE4(a1, *(HMENU *)(a1 + 56), a3, *(_DWORD *)(a2 + 16) + *(_DWORD *)(a1 + 64));
  }
  else
  {
    if ( (int)sub_1801EF3E0(a2, (__int64)&off_1805FD990, ppvOut) < 0 )
    {
      if ( *(_DWORD *)a2 < 0x60u || (*(_DWORD *)(a2 + 4) & 0x4000) == 0 || (v9 = *(WCHAR **)(a2 + 64)) == 0LL )
      {
        if ( !SHAnsiToUnicode(*(PCSTR *)(a2 + 16), pwszDst, 50) )
          return v8;
        v9 = pwszDst;
        if ( &v15 == (__int64 *)-64LL )
          return v8;
      }
    }
    else if ( LODWORD(ppvOut[0]) == 1 )
    {
      v9 = (WCHAR *)L"Folder";
    }
    else
    {
      if ( LODWORD(ppvOut[0]) != 2 )
        return v8;
      v9 = (WCHAR *)L".lnk";
    }
    if ( !(unsigned int)sub_1804EC5C8(v9) )
      return v8;
    v10 = sub_180092E30((_WORD *)(a3 + 3016), 255LL, (__int64)v9);
    if ( v10 < 0 )
      sub_180121B74((int)retaddr, 1128, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v10);
    sub_1804EC208(*(_QWORD *)(a4 + 48), a3);
    v8 = a3;
  }
  if ( v8 )
  {
    if ( *(_WORD *)(v8 + 2496) || *(_WORD *)(v8 + 1976) )
    {
      sub_1804E8610(dword_180707418, 1u, 0);
      sub_1804E8610(dword_180707418, 1u, 1u);
      sub_1804E7134(v8, a4);
    }
    else
    {
      sub_1804EBC70(v8, a4);
    }
    if ( EtwEventEnabled(RegHandle, &stru_180649DA0)
      && IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_180625B50, &stru_18061E378, ppvOut) >= 0 )
    {
      v11 = 0;
      v12 = &off_1805FD9F0;
      v13 = 0;
      while ( !v11 )
      {
        if ( CompareStringOrdinal((LPCWCH)(v8 + 3016), -1, &(*(v12 - 2))->Id, -1, 1) == 2 && *v12 )
        {
          sub_1801EF450(*v12, *((_DWORD *)v12 + 2));
          v11 = 1;
        }
        ++v13;
        v12 += 4;
        if ( v13 >= 3 )
        {
          if ( !v11 )
            sub_1801EF450(&stru_18064AD20, 4387);
          break;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    }
  }
  return v8;
}
