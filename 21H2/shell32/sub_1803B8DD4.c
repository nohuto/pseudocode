/*
 * XREFs of sub_1803B8DD4 @ 0x1803B8DD4
 * Callers:
 *     sub_1803B5B20 @ 0x1803B5B20 (sub_1803B5B20.c)
 * Callees:
 *     sub_180047CC0 @ 0x180047CC0 (sub_180047CC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B90A8 @ 0x1803B90A8 (sub_1803B90A8.c)
 */

__int64 __fastcall sub_1803B8DD4(__int64 a1)
{
  int v1; // ebx
  int v3; // eax
  int *v4; // rsi
  int v5; // eax
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r9d
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v14; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  char v16[8]; // [rsp+58h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*(_DWORD *)(a1 + 20) )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
      sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0xCFu, (__int64)&unk_180661490);
    *(_DWORD *)(a1 + 20) = 1;
    v1 = sub_180047CC0(a1 + 32, 5uLL);
    if ( v1 >= 0 )
    {
      v1 = CoCreateInstance(&stru_180625D80, 0LL, 1u, &stru_180661410, &ppv);
      if ( v1 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD, _DWORD, __int64))(*(_QWORD *)ppv + 40LL))(
               ppv,
               L"ShellPublishing",
               0LL,
               0LL,
               0,
               a1 + 24);
        v1 = v3;
        if ( v3 < 0 )
        {
          v9 = off_1806FE008;
          if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
            goto LABEL_37;
          v10 = 213;
          v11 = v3;
        }
        else
        {
          v4 = (int *)(a1 + 12);
          v1 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
                 *(_QWORD *)(a1 + 24),
                 a1 + 12);
          if ( v1 >= 0 )
          {
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
              sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xD0u, (__int64)&unk_180661490, *v4);
            if ( !*v4 || CoCreateInstance(&stru_180625D70, 0LL, 1u, &stru_180661480, &v14) < 0 )
              goto LABEL_37;
            if ( (*(int (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &unk_180661450, &v13) < 0 )
              goto LABEL_29;
            if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 24LL))(v13, v16) < 0 )
            {
              v6 = off_1806FE008;
              if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
                goto LABEL_28;
              v7 = 211;
              v8 = v1;
            }
            else
            {
              if ( v16[0] >= 0 )
              {
                if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
                  sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0xD2u, (__int64)&unk_180661490);
                goto LABEL_28;
              }
              v5 = sub_1803B90A8(a1, v13);
              if ( v5 >= 0
                || (v6 = off_1806FE008, off_1806FE008 == (_UNKNOWN *)&off_1806FE008)
                || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
              {
LABEL_28:
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
LABEL_29:
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_37:
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                return (unsigned int)v1;
              }
              v7 = 209;
              v8 = v5;
            }
            sub_1801FCE58(v6[12], v7, (__int64)&unk_180661490, v8);
            goto LABEL_28;
          }
          v9 = off_1806FE008;
          if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
            goto LABEL_37;
          v10 = 212;
          v11 = v1;
        }
        sub_1801FCE58(v9[12], v10, (__int64)&unk_180661490, v11);
        goto LABEL_37;
      }
    }
  }
  return (unsigned int)v1;
}
