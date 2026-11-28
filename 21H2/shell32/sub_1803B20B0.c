/*
 * XREFs of sub_1803B20B0 @ 0x1803B20B0
 * Callers:
 *     sub_1803B96E8 @ 0x1803B96E8 (sub_1803B96E8.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_1803B1A50 @ 0x1803B1A50 (sub_1803B1A50.c)
 *     sub_1803B2BCC @ 0x1803B2BCC (sub_1803B2BCC.c)
 *     sub_180586AE4 @ 0x180586AE4 (sub_180586AE4.c)
 *     sub_180586E94 @ 0x180586E94 (sub_180586E94.c)
 */

__int64 __fastcall sub_1803B20B0(_QWORD *a1, const wchar_t *a2, __int64 a3)
{
  signed int v6; // eax
  signed int v7; // ebx
  __int64 v8; // rdx
  HLOCAL v9; // rsi
  bool v10; // si
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  unsigned __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-C0h] BYREF
  PSID Sid; // [rsp+48h] [rbp-B8h] BYREF
  _SID_NAME_USE peUse; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Name[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( ConvertStringSidToSidW(a2, &Sid) || (v6 = sub_1800B4744(), v7 = v6, v6 >= 0) )
  {
    cchName = 260;
    cchReferencedDomainName = 260;
    if ( LookupAccountSidLocalW(Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    {
      v7 = 0;
    }
    else
    {
      v7 = sub_1800B4744();
      if ( v7 < 0 )
      {
        if ( v7 == -2147023564 )
        {
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
            sub_1801FD058(*((_QWORD *)off_1806FE008 + 12), 0x14u, (__int64)&unk_180661490, a2);
          v7 = 0;
          goto LABEL_56;
        }
        v11 = off_1806FE008;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
        {
          v12 = 21;
          goto LABEL_55;
        }
LABEL_56:
        LocalFree(Sid);
        return (unsigned int)v7;
      }
    }
    if ( peUse == SidTypeUser )
    {
      hMem = 0LL;
      if ( (int)sub_180586E94(a2, &hMem) < 0 )
      {
        lpString2 = a2;
        if ( (int)sub_1803B1A50(a1 + 4, v8, &lpString2, &v14) < 0 )
        {
LABEL_29:
          LocalFree(hMem);
          goto LABEL_56;
        }
        v9 = (HLOCAL)a2;
      }
      else
      {
        v9 = hMem;
      }
      if ( v9 && !(unsigned __int8)sub_1803B2BCC(a1[3], v9) )
      {
        v7 = sub_180586AE4(a1[3], v9);
        if ( v7 < 0 )
        {
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
            sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 12), 0x11u, (__int64)&unk_180661490, a2);
        }
        else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
        {
          sub_1801FD058(*((_QWORD *)off_1806FE008 + 12), 0x10u, (__int64)&unk_180661490, a2);
        }
      }
      goto LABEL_29;
    }
    if ( peUse == SidTypeAlias )
    {
      v10 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 40LL))(a3);
      if ( v7 >= 0 )
      {
        while ( !v10 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWCH *, HLOCAL *))(*(_QWORD *)a3 + 24LL))(
                 a3,
                 1LL,
                 &lpString2,
                 &hMem);
          if ( v7 )
            break;
          v10 = CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2;
          CoTaskMemFree((LPVOID)lpString2);
        }
        if ( v7 >= 0 )
        {
          v7 = v10 ? sub_180586AE4(a1[2], a2) : 1;
          if ( v7 >= 0 )
          {
            if ( v10 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
              sub_1801FD058(*((_QWORD *)off_1806FE008 + 12), 0x13u, (__int64)&unk_180661490, a2);
            goto LABEL_56;
          }
        }
      }
      v11 = off_1806FE008;
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
      {
        v12 = 18;
LABEL_55:
        sub_1801FD0C0(v11[12], v12, (__int64)&unk_180661490, a2);
        goto LABEL_56;
      }
    }
    goto LABEL_56;
  }
  if ( v6 == -2147024809 || v6 == -2147023559 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
      sub_1801FD058(*((_QWORD *)off_1806FE008 + 12), 0x16u, (__int64)&unk_180661490, a2);
    return 0;
  }
  else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
  {
    sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 12), 0x17u, (__int64)&unk_180661490, a2);
  }
  return (unsigned int)v7;
}
