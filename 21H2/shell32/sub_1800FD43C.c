/*
 * XREFs of sub_1800FD43C @ 0x1800FD43C
 * Callers:
 *     sub_1800FCB40 @ 0x1800FCB40 (sub_1800FCB40.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FBF70 @ 0x1800FBF70 (sub_1800FBF70.c)
 *     sub_1800FCD30 @ 0x1800FCD30 (sub_1800FCD30.c)
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_1800FD72C @ 0x1800FD72C (sub_1800FD72C.c)
 *     sub_1800FD778 @ 0x1800FD778 (sub_1800FD778.c)
 *     sub_1800FDA58 @ 0x1800FDA58 (sub_1800FDA58.c)
 *     sub_1800FE094 @ 0x1800FE094 (sub_1800FE094.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804778D4 @ 0x1804778D4 (sub_1804778D4.c)
 */

__int64 __fastcall sub_1800FD43C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  int v4; // esi
  _DWORD *v5; // rbx
  _DWORD *v6; // rdi
  __int64 v7; // r12
  _RTL_RUN_ONCE *v8; // rax
  int *v9; // rax
  __int64 v10; // rcx
  int v11; // r15d
  int *v12; // r14
  int v13; // eax
  _BOOL8 v14; // rsi
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  HANDLE v23; // rax
  void *v24; // rsi
  int v25; // [rsp+38h] [rbp-D0h]
  int v26; // [rsp+3Ch] [rbp-CCh]
  int v27; // [rsp+40h] [rbp-C8h]
  _DWORD *v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v30[3]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR dwItem1[264]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR Name[264]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR pszStr2[264]; // [rsp+498h] [rbp+390h] BYREF
  WCHAR pszStr1[264]; // [rsp+6A8h] [rbp+5A0h] BYREF

  v3 = a2;
  v30[0] = a2;
  v4 = a1;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064C060, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v29);
  v5 = 0LL;
  v6 = 0LL;
  v27 = 0;
  v7 = 0LL;
  v28 = 0LL;
  v29[0] = 0LL;
  v26 = 0;
  if ( v4 )
    sub_1804778D4(v3, Name);
  v8 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  sub_18005844C(v8 + 7);
  v9 = (int *)sub_180049F60(4);
  v11 = -2147024882;
  v12 = v9;
  v25 = -2147024882;
  if ( v9 )
  {
    v25 = sub_1800FCD30((LPCWSTR)(v3 + 82), (__int64 *)&v28, (__int64)v9);
    v11 = v25;
    if ( v25 >= 0 )
    {
      sub_1800FE094(v3);
      v13 = sub_1800FDA58(v3, v29);
      v6 = (_DWORD *)v29[0];
      v11 = v13;
      v25 = v13;
    }
    v5 = v28;
  }
  if ( v4 )
  {
    v23 = OpenEventW(0x1F0003u, 0, Name);
    v24 = v23;
    if ( v23 )
    {
      SetEvent(v23);
      CloseHandle(v24);
    }
  }
  if ( v11 >= 0 )
  {
    v14 = 1LL;
    if ( v5 && v6 && (int)sub_1800FD778(v5, pszStr1, 260LL) >= 0 && (int)sub_1800FD778(v6, pszStr2, 260LL) >= 0 )
      v14 = StrCmpCW(pszStr1, pszStr2) != 0;
    if ( v12 )
    {
      if ( *v12 > 0 )
      {
        v15 = (unsigned int)*v12;
        do
        {
          v16 = sub_180049680(v12, v7);
          v29[0] = v16;
          if ( v16 )
          {
            if ( (int)sub_180092E30(dwItem1, 260LL, v16 + 52) >= 0 )
            {
              sub_1800FD070(dwItem1, (__int64)v6, v17);
              if ( v14 )
                SHChangeNotify(0x20000, 5u, dwItem1, dwItem1);
              if ( v5 )
              {
                v18 = v6[12];
                if ( v5[12] != v18 )
                {
                  v27 = 1;
                  v26 = (v18 >> 28) & 1;
                }
                if ( v5[20] != v6[20] )
                  SHChangeNotify(0x2000, 5u, dwItem1, 0LL);
              }
            }
            sub_1800AB7BC(v29[0]);
          }
          ++v7;
          --v15;
        }
        while ( v15 );
        v11 = v25;
        v3 = v30[0];
        LODWORD(v7) = v26;
      }
      if ( !v5 )
        goto LABEL_35;
      SHChangeNotify(0x8000, 3u, (LPCVOID)(int)v5[34], 0LL);
    }
    if ( v5 )
      sub_1800FD72C(v5);
LABEL_35:
    sub_1800FD72C(v6);
  }
  v19 = Global_WindowsStorage_Untyped_MountPoint(v10);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
  if ( v12 )
    sub_180054C10(v12);
  if ( v27 )
    sub_1800FBF70((LPCWSTR)(v3 + 82), v7);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v20, &stru_18064A2D0, v21, 1u, (PEVENT_DATA_DESCRIPTOR)v30);
  return (unsigned int)v11;
}
