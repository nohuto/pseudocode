/*
 * XREFs of sub_1803B4260 @ 0x1803B4260
 * Callers:
 *     sub_1803B3730 @ 0x1803B3730 (sub_1803B3730.c)
 *     sub_1803B4B8C @ 0x1803B4B8C (sub_1803B4B8C.c)
 *     sub_1803B5B20 @ 0x1803B5B20 (sub_1803B5B20.c)
 *     sub_1803B88F8 @ 0x1803B88F8 (sub_1803B88F8.c)
 *     sub_1803BA900 @ 0x1803BA900 (sub_1803BA900.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_180216844 @ 0x180216844 (sub_180216844.c)
 *     sub_1803437C0 @ 0x1803437C0 (sub_1803437C0.c)
 *     sub_1803BC2C4 @ 0x1803BC2C4 (sub_1803BC2C4.c)
 *     sub_1804B9048 @ 0x1804B9048 (sub_1804B9048.c)
 */

__int64 __fastcall sub_1803B4260(__int64 *a1, __int64 a2, __int16 *a3, _QWORD *a4)
{
  IStream *v8; // rax
  __int64 v9; // rcx
  IStream *v10; // rsi
  int v11; // ebx
  __int64 v12; // rax
  bool v13; // zf
  __int64 v14; // rax
  int v15; // eax
  IStream *v16; // rdi
  _QWORD *v17; // rcx
  unsigned __int16 v18; // dx
  __int64 v19; // rax
  _QWORD *v20; // rcx
  unsigned __int16 v21; // dx
  __int64 v23; // [rsp+30h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-21h] BYREF
  __int64 v25; // [rsp+40h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-11h] BYREF
  __int64 v27; // [rsp+50h] [rbp-9h] BYREF
  int v28; // [rsp+58h] [rbp-1h] BYREF
  __int64 v29; // [rsp+60h] [rbp+7h]
  int v30; // [rsp+68h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = SHCreateMemStream(0LL, 0);
  v10 = v8;
  if ( v8 )
  {
    v11 = sub_180216844(v9, a3, v8);
    if ( v11 < 0 )
    {
      v20 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
        goto LABEL_56;
      v21 = 151;
    }
    else
    {
      v11 = CoCreateInstance(&stru_180625D70, 0LL, 1u, &stru_180661480, &ppv);
      if ( v11 >= 0 )
      {
        v12 = *a1;
        if ( !*a1 )
          v12 = a1[1];
        v13 = v12 == 0;
        v14 = *(_QWORD *)ppv;
        if ( v13 )
          v15 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(v14 + 48))(ppv, &unk_180661440, &v25);
        else
          v15 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, void *, __int64 *))(v14 + 40))(
                  ppv,
                  a1,
                  &unk_180661440,
                  &v25);
        v11 = v15;
        if ( v15 < 0 )
        {
          v19 = *a1;
          if ( !*a1 )
            v19 = a1[1];
          if ( v19 )
          {
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
              sub_1803BC2C4(*((_QWORD *)off_1806FE008 + 12), 148LL, &unk_180661490, a1, v11);
          }
          else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          {
            sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x95u, (__int64)&unk_180661490, v11);
          }
          goto LABEL_48;
        }
        v11 = sub_1803437C0(v10, (__int64)&v30, &v27);
        if ( v11 < 0 )
        {
          v17 = off_1806FE008;
          if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
            goto LABEL_38;
          v18 = 147;
        }
        else
        {
          v28 = v30;
          v29 = v27;
          v11 = (*(__int64 (__fastcall **)(__int64, int *, LPVOID *))(*(_QWORD *)v25 + 88LL))(v25, &v28, &pv);
          if ( v11 >= 0 )
          {
            v16 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            if ( v16 )
            {
              v11 = sub_1804B9048(a2, &stru_180623778, &v23);
              if ( v11 < 0 )
              {
                if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
                  sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x90u, (__int64)&unk_180661490, v11);
              }
              else
              {
                v11 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v23 + 40LL))(v23, v16);
                if ( v11 < 0 )
                {
                  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
                    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x8Fu, (__int64)&unk_180661490, v11);
                }
                else
                {
                  v11 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v23)(v23, &stru_18061F018, a4);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
              }
              ((void (__fastcall *)(IStream *))v16->lpVtbl->Release)(v16);
            }
            else
            {
              v11 = -2147024882;
              if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
                sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x91u, (__int64)&unk_180661490, -2147024882);
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_38;
          }
          v17 = off_1806FE008;
          if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
          {
LABEL_38:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
LABEL_48:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_56:
            ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
            return (unsigned int)v11;
          }
          v18 = 146;
        }
        sub_1801FCE58(v17[12], v18, (__int64)&unk_180661490, v11);
        goto LABEL_38;
      }
      v20 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
        goto LABEL_56;
      v21 = 150;
    }
    sub_1801FCE58(v20[12], v21, (__int64)&unk_180661490, v11);
    goto LABEL_56;
  }
  v11 = -2147024882;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x98u, (__int64)&unk_180661490, -2147024882);
  return (unsigned int)v11;
}
