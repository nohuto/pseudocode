/*
 * XREFs of sub_1800F989C @ 0x1800F989C
 * Callers:
 *     sub_1800F9384 @ 0x1800F9384 (sub_1800F9384.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800FA634 @ 0x1800FA634 (sub_1800FA634.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18045D5CC @ 0x18045D5CC (sub_18045D5CC.c)
 *     sub_18045D874 @ 0x18045D874 (sub_18045D874.c)
 */

__int64 __fastcall sub_1800F989C(__int64 a1)
{
  unsigned int v2; // esi
  FARPROC CPlApplet; // rax
  const WCHAR *FileNameW; // rax
  int v6; // eax
  int v7; // r14d
  _DWORD *v8; // rax
  int v9; // edi
  LPWSTR ppwsz; // [rsp+30h] [rbp-50h] BYREF
  LPWSTR pszMenu[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v12; // [rsp+48h] [rbp-38h]
  __int128 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+68h] [rbp-18h]

  v2 = 0;
  CPlApplet = GetProcAddress(*(HMODULE *)(a1 + 8), "CPlApplet");
  *(_QWORD *)(a1 + 552) = CPlApplet;
  if ( CPlApplet )
  {
    if ( sub_1800FA634(a1, 0, 1, 0, 0LL) )
    {
      v6 = sub_1800FA634(a1, 0, 2, 0, 0LL);
      v7 = v6;
      if ( v6 > 0 )
      {
        v8 = sub_1800C51B0(56, v6);
        *(_QWORD *)(a1 + 560) = v8;
        if ( v8 )
        {
          v2 = 1;
          v9 = 0;
          while ( 1 )
          {
            v13 = 0LL;
            LODWORD(v13) = v9;
            *(_OWORD *)pszMenu = 0LL;
            v14 = 0LL;
            v12 = 0LL;
            if ( !(unsigned int)sub_18045D5CC(a1, pszMenu) )
              break;
            SHStripMneumonicW(pszMenu[0]);
            if ( (int)sub_180043CB0(*(_QWORD *)(a1 + 560), 0x7FFFFFFF, pszMenu) < 0 )
              break;
            if ( ++v9 >= v7 )
            {
              sub_18005844C((_RTL_RUN_ONCE *)&stru_180704CC8);
              *(_DWORD *)(a1 + 584) = 1;
              LeaveCriticalSection(&stru_180704CC8);
              return v2;
            }
          }
          sub_18045D874(a1, pszMenu);
          return 0;
        }
      }
    }
    else
    {
      *(_QWORD *)(a1 + 552) = 0LL;
    }
  }
  else
  {
    AcquireSRWLockExclusive(&stru_180704F58);
    if ( qword_180702C78 || (qword_180702C78 = (__int64)sub_180049F60(4)) != 0 )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 32));
      if ( SHStrDupW(FileNameW, &ppwsz) >= 0 )
        sub_18003EE20(qword_180702C78, 0x7FFFFFFF, (__int64)ppwsz);
    }
    ReleaseSRWLockExclusive(&stru_180704F58);
  }
  return v2;
}
