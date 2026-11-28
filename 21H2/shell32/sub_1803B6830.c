/*
 * XREFs of sub_1803B6830 @ 0x1803B6830
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_1803B61EC @ 0x1803B61EC (sub_1803B61EC.c)
 */

__int64 __fastcall sub_1803B6830(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // eax
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  wchar_t *v12; // rbx
  wchar_t *v13; // rax
  wchar_t *v14; // rax
  int ppv; // [rsp+20h] [rbp-50h]
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *Str; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v20; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-10h] BYREF
  int v22; // [rsp+64h] [rbp-Ch] BYREF

  v5 = CoCreateInstance(&stru_180625D80, 0LL, 1u, &stru_180661470, &v20);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x75u, (__int64)&unk_180661490, v5);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 24LL))(a3, &v21);
    v6 = v7;
    if ( v7 < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x74u, (__int64)&unk_180661490, v7);
    }
    else
    {
      v8 = 0;
      do
      {
        if ( v8 >= v21 )
          break;
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *, int))(*(_QWORD *)a3 + 32LL))(
               a3,
               v8,
               &stru_18061F018,
               &v17,
               ppv);
        v6 = v9;
        if ( v9 < 0 )
        {
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          {
            ppv = v9;
            sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x73u, (__int64)&unk_180661490, v8);
          }
        }
        else
        {
          v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v22);
          v6 = v10;
          if ( v22 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v17 + 32LL))(
                   v17,
                   0LL,
                   &stru_18062A548,
                   &v19);
            if ( v6 >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, wchar_t **, _QWORD, _QWORD))(*(_QWORD *)v19 + 24LL))(
                      v19,
                      0LL,
                      0LL,
                      &Str,
                      0LL,
                      0LL);
              v6 = v11;
              if ( v11 < 0 )
              {
                if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
                {
                  ppv = v11;
                  sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x71u, (__int64)&unk_180661490, v8);
                }
              }
              else
              {
                v12 = Str;
                v13 = wcschr(Str, 0x5Fu);
                if ( v13 )
                  v14 = v13 + 1;
                else
                  v14 = v12;
                v6 = sub_1803B61EC((__int64)v20, a2, v17, v14);
                CoTaskMemFree(Str);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          {
            ppv = v10;
            sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x72u, (__int64)&unk_180661490, v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        ++v8;
      }
      while ( v6 >= 0 );
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)v6;
}
