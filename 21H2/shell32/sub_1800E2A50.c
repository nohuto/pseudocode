/*
 * XREFs of sub_1800E2A50 @ 0x1800E2A50
 * Callers:
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 *     sub_1800E27E8 @ 0x1800E27E8 (sub_1800E27E8.c)
 *     sub_1800E2958 @ 0x1800E2958 (sub_1800E2958.c)
 *     sub_1803D0160 @ 0x1803D0160 (sub_1803D0160.c)
 *     sub_1803D02B0 @ 0x1803D02B0 (sub_1803D02B0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180074FB0 @ 0x180074FB0 (sub_180074FB0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800DB404 @ 0x1800DB404 (sub_1800DB404.c)
 *     sub_1800E0B54 @ 0x1800E0B54 (sub_1800E0B54.c)
 *     sub_1800E2F08 @ 0x1800E2F08 (sub_1800E2F08.c)
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 *     sub_1800E3888 @ 0x1800E3888 (sub_1800E3888.c)
 *     sub_1800E3AA8 @ 0x1800E3AA8 (sub_1800E3AA8.c)
 *     sub_1800E3B10 @ 0x1800E3B10 (sub_1800E3B10.c)
 *     sub_18010846C @ 0x18010846C (sub_18010846C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801142B8 (__report_rangecheckfailure.c)
 *     sub_18012D144 @ 0x18012D144 (sub_18012D144.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1804BD6C8 @ 0x1804BD6C8 (sub_1804BD6C8.c)
 *     sub_1804BD7BC @ 0x1804BD7BC (sub_1804BD7BC.c)
 */

void __fastcall sub_1800E2A50(__int64 a1, unsigned int a2, int a3)
{
  LPCWSTR *v5; // rdi
  __int64 v6; // r8
  int v7; // eax
  const WCHAR *v8; // rcx
  int v9; // esi
  PWSTR v10; // rax
  HWND v11; // rcx
  int v12; // eax
  HWND v13; // rcx
  int v14; // eax
  __int64 v15; // rax
  PCWSTR *v16; // r15
  const WCHAR *v17; // rcx
  int v18; // ebp
  int v19; // r12d
  int v20; // r14d
  bool v21; // zf
  __int64 v22; // r8
  int v23; // ebp
  int v24; // esi
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  LPARAM lParam; // [rsp+40h] [rbp-10E8h] BYREF
  int v29; // [rsp+4Ch] [rbp-10DCh]
  int v30; // [rsp+50h] [rbp-10D8h]
  WCHAR String2[2088]; // [rsp+A0h] [rbp-1088h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180051D3C(a1, (__int64)&unk_180627538, *(_QWORD *)(a1 + 1152));
  v5 = (LPCWSTR *)(a1 + 1152);
  v6 = *(_QWORD *)(a1 + 1152);
  if ( v6 )
    sub_180092E30(String2, 2084LL, v6);
  sub_1800E2F08(a1);
  if ( *v5 )
  {
    v7 = lstrlenW(*v5);
    v8 = *(const WCHAR **)(a1 + 1152);
    v9 = v7;
  }
  else
  {
    v9 = 0;
    v8 = 0LL;
  }
  v10 = StrStrW_0(v8, L"\\\\");
  if ( v10 && v10 != *v5 )
  {
LABEL_25:
    sub_1800E3888(a1);
    goto LABEL_54;
  }
  if ( a3 && !v9 && *(_DWORD *)(a1 + 1160) >= 2u )
  {
    v9 = 1;
    **v5 = 1;
    *((_WORD *)*v5 + 1) = 0;
  }
  if ( (unsigned __int8)sub_18012D144(&unk_180703B30) )
  {
    if ( !*(_QWORD *)(a1 + 1232) || !*v5 || CompareStringOrdinal(*v5, -1, String2, -1, 1) != 2 )
      goto LABEL_18;
  }
  else if ( !*(_QWORD *)(a1 + 1232) || !*v5 || StrCmpIW(*v5, String2) )
  {
LABEL_18:
    v11 = *(HWND *)(a1 + 1288);
    if ( v11 )
    {
      v12 = SendMessageW(v11, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v12 != -1 )
      {
        v13 = *(HWND *)(a1 + 1288);
        v30 = 15;
        v29 = 0;
        SendMessageW(v13, 0x102Bu, v12, (LPARAM)&lParam);
      }
    }
    if ( !v9 )
    {
      if ( !*v5 )
        goto LABEL_54;
      sub_1800E0B54(a1);
      if ( *v5 )
      {
        sub_1800E3AA8(a1 + 1152, 0LL);
        *(_DWORD *)(a1 + 1160) = 0;
      }
      goto LABEL_25;
    }
    v16 = (PCWSTR *)(a1 + 1232);
    v17 = *(const WCHAR **)(a1 + 1232);
    if ( v17 )
      v18 = lstrlenW(v17);
    else
      v18 = 0;
    v19 = 0;
    if ( (*(_BYTE *)(a1 + 1256) & 8) != 0 )
      v20 = sub_1804BD6C8(*v5);
    else
      v20 = 0;
    if ( v18 )
    {
      v21 = (*(_BYTE *)(a1 + 1252) & 2) == 0;
      if ( (*(_BYTE *)(a1 + 1252) & 2) != 0 )
      {
LABEL_58:
        if ( v21 )
          v18 = v20;
        v23 = v18 + 1;
        v24 = v9 - 1;
        if ( (int)sub_180092E30(String2, 2084LL, (__int64)*v5) >= 0 )
        {
          if ( v24 > 0 )
          {
            v25 = v24;
            do
            {
              if ( String2[v25] == 92 || String2[v25] == 47 && v19 == 1 )
                break;
              if ( v25 < v23 )
                break;
              --v24;
              --v25;
            }
            while ( v24 > 0 );
          }
          v26 = 2LL * v24 + 2;
          if ( v26 >= 0x1048 )
            _report_rangecheckfailure();
          *(WCHAR *)((char *)String2 + v26) = 0;
          if ( (unsigned int)sub_1800E3B10(a1, String2) )
            sub_1800E3AA8(a1 + 1232, String2);
        }
        goto LABEL_54;
      }
      if ( (v20 <= 0 || v20 >= v9 || !(unsigned int)sub_1804BD7BC(*v16))
        && !StrCmpNIW_0(*v16, *v5, v18)
        && !StrChrIW_0(&(*v5)[v18], 0x5Cu) )
      {
        if ( !StrChrIW_0(&(*v5)[v18], 0x2Fu) || (v19 = sub_1800DB404(*v5), v19 != 1) )
        {
          if ( *(_QWORD *)(a1 + 1200) )
            sub_1800E3088(a1, *v5, v22, a2);
          goto LABEL_54;
        }
      }
    }
    v21 = (*(_BYTE *)(a1 + 1252) & 2) == 0;
    goto LABEL_58;
  }
  v11 = *(HWND *)(a1 + 1280);
  if ( !v11 || !IsWindowVisible(v11) )
  {
    v14 = *(_DWORD *)(a1 + 1240);
    if ( v14 != -1 && (*(_BYTE *)(a1 + 1256) & 1) != 0 )
    {
      v11 = *(HWND *)(a1 + 1200);
      if ( v11 )
      {
        if ( *(_DWORD *)(a1 + 1244) != v14
          || (v15 = sub_180049680((int *)v11, *(int *)(a1 + 1240)),
              (unsigned int)sub_18010846C(
                              *(int *)(v15 + 8),
                              4097LL,
                              *(_QWORD *)(v15 + 16) + 2LL * *(int *)(v15 + 8),
                              0xFFFFFFFFLL,
                              *v5,
                              -1)) )
        {
          sub_180074FB0(a1);
        }
      }
    }
  }
LABEL_54:
  if ( (qword_180705B40 & 1) != 0 )
    sub_180051D3C((__int64)v11, (__int64)&unk_180627578, (__int64)*v5);
}
