/*
 * XREFs of sub_1803B3730 @ 0x1803B3730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_1803B4260 @ 0x1803B4260 (sub_1803B4260.c)
 */

__int64 __fastcall sub_1803B3730(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  int v7; // ebx
  HRESULT v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // esi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int ppv; // [rsp+20h] [rbp-60h]
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h] BYREF
  LPVOID v23; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0LL;
  v6 = sub_1801E3010(a1, a2, &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x6Au, (__int64)&unk_180661490, v6);
  }
  else
  {
    v8 = CoCreateInstance(&stru_180625D80, 0LL, 1u, &stru_180661410, &v23);
    v7 = v8;
    if ( v8 < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x69u, (__int64)&unk_180661490, v8);
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)v23 + 40LL))(
             v23,
             L"ShellPublishing",
             a1 + 1048,
             0LL,
             0,
             &v18);
      v7 = v9;
      if ( v9 < 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x68u, (__int64)&unk_180661490, v9);
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v24);
        v7 = v10;
        if ( v10 < 0 )
        {
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
            sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x67u, (__int64)&unk_180661490, v10);
        }
        else
        {
          v11 = 0;
          do
          {
            if ( v11 >= v24 )
              break;
            v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *, int))(*(_QWORD *)v18 + 32LL))(
                    v18,
                    v11,
                    &unk_180661400,
                    &v22,
                    ppv);
            v7 = v12;
            if ( v12 < 0 )
            {
              if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
              {
                ppv = v12;
                sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x66u, (__int64)&unk_180661490, v11);
              }
            }
            else
            {
              v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v22 + 56LL))(v22, &pv);
              v7 = v13;
              if ( v13 < 0 )
              {
                if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
                {
                  ppv = v13;
                  sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x65u, (__int64)&unk_180661490, v11);
                }
              }
              else
              {
                if ( (int)sub_1803B4260(a2, 0LL, pv, &v20) >= 0 )
                {
                  v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 40LL))(v19, v20);
                  v7 = v14;
                  if ( v14 < 0
                    && off_1806FE008 != (_UNKNOWN *)&off_1806FE008
                    && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
                  {
                    ppv = v14;
                    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x64u, (__int64)&unk_180661490, v11);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
                }
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
            ++v11;
          }
          while ( v7 >= 0 );
          if ( v7 >= 0 )
          {
            v15 = v19;
            *a3 = v19;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v7;
}
