/*
 * XREFs of SHELL32_860 @ 0x180012580
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012970 @ 0x180012970 (sub_180012970.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802D1A1C @ 0x1802D1A1C (sub_1802D1A1C.c)
 */

__int64 __fastcall SHELL32_860(LPCWCH lpString1, PSID Sid, LPWSTR *StringSid)
{
  BOOL v3; // r14d
  LPWSTR *v4; // rsi
  PSID v5; // r15
  signed int v7; // ebx
  __int64 v8; // rcx
  _QWORD *v9; // rdi
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  DWORD v14; // r12d
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  int v17; // r15d
  __int64 *v18; // rdi
  signed int v19; // edi
  char *v20; // rax
  char *v21; // rsi
  __int64 v23; // rax
  __int64 *v24; // rax
  __int64 v25; // r9
  signed int LastError; // eax
  signed int v27; // eax
  signed int v28; // eax
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR String2[70]; // [rsp+60h] [rbp-A0h] BYREF
  char v34[532]; // [rsp+ECh] [rbp-14h] BYREF
  PSID Sida; // [rsp+300h] [rbp+200h] BYREF
  WCHAR Name[264]; // [rsp+310h] [rbp+210h] BYREF

  *StringSid = 0LL;
  v3 = 0;
  v4 = StringSid;
  v5 = Sid;
  v7 = sub_180012970(lpString1);
  if ( v7 )
    goto LABEL_71;
  AcquireSRWLockShared(&stru_180703AF8);
  v9 = qword_180702680;
  if ( qword_180702680 && *(_QWORD *)qword_180702680 )
  {
    if ( (qword_180705B40 & 0x40000) != 0 )
    {
      sub_1802D1A1C(v8, &unk_18064AA10, 1LL, lpString1);
      v9 = qword_180702680;
    }
    String2[0] = 0;
    sub_180092E30(v34, 260LL, lpString1);
    sub_18005D5B0(*v9, sub_18001B250, String2);
    if ( String2[0] )
    {
      v25 = -1LL;
      do
        ++v25;
      while ( String2[v25] );
      if ( (int)sub_180055704(v11, v10, (unsigned int)String2, v25, 1LL, (__int64)v4) >= 0 )
        v3 = 1;
    }
    if ( (qword_180705B40 & 0x40000) != 0 )
      sub_1802D1A1C(v11, &unk_18064AA10, v3, lpString1);
  }
  ReleaseSRWLockShared(&stru_180703AF8);
  if ( !v3 )
  {
    if ( (qword_180705B40 & 0x40000) != 0 )
      sub_180085790(v12, &unk_18064A3C0);
    AcquireSRWLockExclusive(&stru_180703AF8);
    v13 = qword_180702680;
    if ( qword_180702680 && *(_QWORD *)qword_180702680 )
    {
      sub_180049370(*(LPVOID *)qword_180702680);
      *v13 = 0LL;
    }
    v14 = 0;
    v15 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\MICROSOFT\\WINDOWS NT\\CURRENTVERSION\\PROFILELIST",
            0,
            0x20019u,
            &hKey);
    v7 = v15;
    if ( v15 > 0 )
      v7 = (unsigned __int16)v15 | 0x80070000;
    if ( v7 >= 0 )
    {
      while ( 1 )
      {
        cchName = 260;
        v16 = RegEnumKeyExW(hKey, v14, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        v7 = v16;
        if ( !v16 )
          break;
        v17 = 0;
        if ( v16 == 259 )
          goto LABEL_20;
        if ( v16 > 0 )
          v7 = (unsigned __int16)v16 | 0x80070000;
LABEL_21:
        if ( v17 )
        {
          v7 = sub_1800546DC(
                 (_DWORD)hKey,
                 (unsigned int)Name,
                 (unsigned int)L"ProfileImagePath",
                 2,
                 (__int64)String2,
                 260);
          if ( v7 >= 0 )
          {
            v18 = (__int64 *)qword_180702680;
            if ( qword_180702680
              || ((v24 = (__int64 *)sub_180114470(8LL, &unk_180704D38), (v18 = v24) == 0LL)
                ? (v18 = 0LL)
                : (__int64 *)(*v24 = 0LL),
                  (qword_180702680 = v18) != 0LL) )
            {
              if ( *v18 )
              {
                v19 = 0;
              }
              else
              {
                v23 = sub_180049F60(10LL, 0LL);
                *v18 = v23;
                v19 = v23 == 0 ? 0x8007000E : 0;
              }
              if ( v19 >= 0 )
              {
                v20 = (char *)LocalAlloc(0x40u, 0x294uLL);
                v21 = v20;
                if ( !v20 )
                  goto LABEL_31;
                if ( (int)sub_180092E30(v20, 70LL, Name) >= 0 && (int)sub_180092E30(v21 + 140, 260LL, String2) >= 0 )
                {
                  if ( (unsigned int)sub_18003EE20(*(_QWORD *)qword_180702680, 0x7FFFFFFFLL, v21) != -1 )
                    goto LABEL_31;
                  v19 = -2147024882;
                }
                if ( v19 < 0 )
                  LocalFree(v21);
LABEL_31:
                v4 = StringSid;
              }
            }
            if ( (SHELL32_850(String2, lpString1) & 0xA) != 0 )
            {
              if ( ConvertStringSidToSidW(Name, &Sida) )
                goto LABEL_72;
              LastError = GetLastError();
              v7 = LastError;
              if ( LastError > 0 )
                v7 = (unsigned __int16)LastError | 0x80070000;
              if ( v7 >= 0 )
              {
LABEL_72:
                if ( ConvertSidToStringSidW(Sida, v4) )
                {
                  v7 = 0;
                }
                else
                {
                  v27 = GetLastError();
                  v7 = v27;
                  if ( v27 > 0 )
                    v7 = (unsigned __int16)v27 | 0x80070000;
                }
                LocalFree(Sida);
                v3 = v7 >= 0;
              }
            }
          }
        }
        ++v14;
        if ( !v17 )
        {
          RegCloseKey(hKey);
          v5 = Sid;
          goto LABEL_35;
        }
      }
      v17 = 1;
LABEL_20:
      v7 = 0;
      goto LABEL_21;
    }
LABEL_35:
    ReleaseSRWLockExclusive(&stru_180703AF8);
    if ( !v3 )
    {
LABEL_71:
      if ( ConvertSidToStringSidW(v5, v4) )
      {
        return 0;
      }
      else
      {
        v28 = GetLastError();
        v7 = v28;
        if ( v28 > 0 )
          return (unsigned __int16)v28 | 0x80070000;
      }
    }
  }
  return (unsigned int)v7;
}
