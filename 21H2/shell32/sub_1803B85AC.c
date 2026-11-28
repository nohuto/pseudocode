/*
 * XREFs of sub_1803B85AC @ 0x1803B85AC
 * Callers:
 *     sub_1803B7A58 @ 0x1803B7A58 (sub_1803B7A58.c)
 *     sub_1803B7C00 @ 0x1803B7C00 (sub_1803B7C00.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 *     sub_1803B5A04 @ 0x1803B5A04 (sub_1803B5A04.c)
 *     sub_1803B72DC @ 0x1803B72DC (sub_1803B72DC.c)
 *     sub_1803B8074 @ 0x1803B8074 (sub_1803B8074.c)
 */

__int64 __fastcall sub_1803B85AC(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  int v10; // eax
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // eax
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = sub_1803B8074(a1);
  if ( v7 >= 0 )
  {
    v9 = sub_18001DC5C(a2, 0LL, v8, (__int64)&riid, &v19);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v19 + 40LL))(
              v19,
              2147844096LL,
              &pszPath);
      v7 = v10;
      if ( v10 < 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
          sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xBCu, (__int64)&unk_180661490, v10);
        goto LABEL_41;
      }
      v7 = -2147467259;
      if ( PathIsRootW(pszPath) )
      {
        v11 = off_1806FE008;
        if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 1) == 0 )
          goto LABEL_37;
        v12 = 187;
LABEL_36:
        sub_1801FD058(v11[12], v12, (__int64)&unk_180661490, pszPath);
LABEL_37:
        CoTaskMemFree((LPVOID)pszPath);
LABEL_41:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        return (unsigned int)v7;
      }
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
        sub_1801FD058(*((_QWORD *)off_1806FE008 + 12), 0xB5u, (__int64)&unk_180661490, pszPath);
      if ( PathIsPrefixW(*(LPCWSTR *)(a1 + 1120), pszPath) )
      {
        if ( !(unsigned int)sub_180228448(a2) )
        {
          v11 = off_1806FE008;
          if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 1) == 0 )
            goto LABEL_37;
          v12 = 183;
          goto LABEL_36;
        }
        v14 = off_1806FE008;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
        {
          v15 = 182;
LABEL_27:
          sub_1801FD058(v14[12], v15, (__int64)&unk_180661490, pszPath);
        }
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v19 + 48LL))(v19, 541065216LL, &v20) < 0
          || (v20 & 0x20000000) == 0
          || (v20 & 0x400000) != 0
          || CompareStringOrdinal(pszPath, -1, *(LPCWCH *)(a1 + 1128), -1, 1) != 2
          && PathIsPrefixW(*(LPCWSTR *)(a1 + 1128), pszPath) )
        {
          v11 = off_1806FE008;
          if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 1) == 0 )
            goto LABEL_37;
          v12 = 185;
          goto LABEL_36;
        }
        v14 = off_1806FE008;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
        {
          v15 = 184;
          goto LABEL_27;
        }
      }
      v16 = sub_1803B5A04(v19, v13, a4);
      v7 = v16;
      if ( v16 < 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
          sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xBAu, (__int64)&unk_180661490, v16);
      }
      else
      {
        sub_1803B72DC((int)&pszStart, (__int64 *)*a4, (__int64)L" will be published.");
      }
      goto LABEL_37;
    }
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xBDu, (__int64)&unk_180661490, v9);
  }
  return (unsigned int)v7;
}
