/*
 * XREFs of sub_180523974 @ 0x180523974
 * Callers:
 *     sub_180523280 @ 0x180523280 (sub_180523280.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180588C2C @ 0x180588C2C (sub_180588C2C.c)
 */

__int64 __fastcall sub_180523974(__int64 a1, __int64 *a2, __int64 a3)
{
  signed int v6; // ebx
  __int64 v7; // rax
  int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  void *v14; // rcx
  int v16; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[24]; // [rsp+38h] [rbp-C8h] BYREF
  char v19[592]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR FileName[560]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 80))(a2);
  if ( v6 >= 0 )
  {
    v7 = *a2;
    pv = 0LL;
    v8 = 1;
    if ( (*(int (__fastcall **)(__int64 *, LPVOID *))(v7 + 64))(a2, &pv) >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)pv + v9) );
      if ( v9 >= 0xC && !(unsigned int)_o__wcsnicmp(pv, L"DefaultIcon", 11LL) )
        v8 = o_wcstoul((char *)pv + 22, 0LL, 10LL) + 1;
    }
    v16 = v8;
    v6 = sub_180093F10(v19, 296LL, (const char *)L"%s%d", L"DefaultIcon", v16);
    if ( v6 >= 0 )
    {
      v6 = sub_180093F10((char *)FileName, 556LL, (const char *)L"%s:%s", a3, v19);
      if ( v6 >= 0 )
      {
        if ( (qword_180705B40 & 1) != 0 )
          sub_180085790(v10, &stru_18064B1F0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
        v6 = (unsigned __int8)sub_180588C2C((LPCWSTR)(a1 + 92)) == 0 ? 0x80004005 : 0;
        if ( (qword_180705B40 & 1) != 0 )
          sub_180085790(v12, &stru_18064B310, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64 *, char *))(*a2 + 72))(a2, v19);
          if ( v6 >= 0 )
          {
            v14 = pv;
            if ( !pv )
            {
LABEL_20:
              CoTaskMemFree(v14);
              return (unsigned int)v6;
            }
            v6 = sub_180093F10((char *)FileName, 556LL, (const char *)L"%s:%s", a3, pv);
            if ( v6 >= 0 )
              DeleteFileW(FileName);
          }
        }
      }
    }
    v14 = pv;
    goto LABEL_20;
  }
  return (unsigned int)v6;
}
