/*
 * XREFs of sub_1803B6C40 @ 0x1803B6C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_180268AEC @ 0x180268AEC (sub_180268AEC.c)
 *     sub_1803B8144 @ 0x1803B8144 (sub_1803B8144.c)
 *     sub_1803B8510 @ 0x1803B8510 (sub_1803B8510.c)
 *     sub_1803B8A54 @ 0x1803B8A54 (sub_1803B8A54.c)
 *     sub_1803B9530 @ 0x1803B9530 (sub_1803B9530.c)
 *     sub_1803BB2AC @ 0x1803BB2AC (sub_1803BB2AC.c)
 */

__int64 __fastcall sub_1803B6C40(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rsi
  int v5; // ebx
  __int64 v6; // rcx
  unsigned int i; // edi
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+54h] [rbp-1Ch] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-18h] BYREF

  if ( a3 )
    *a3 = 0;
  v4 = a1 - 16;
  v5 = sub_1803B8144(a1 - 16);
  if ( v5 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x81u, (__int64)&unk_180661490, v5);
  }
  else
  {
    v5 = CoCreateInstance(&stru_180625D70, 0LL, 1u, &stru_180661480, &ppv);
    if ( v5 < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x80u, (__int64)&unk_180661490, v5);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 64LL))(ppv, &v10);
      if ( v5 < 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x7Fu, (__int64)&unk_180661490, v5);
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v13) >= 0 && v13 )
        {
          for ( i = 0; i < v13; ++i )
          {
            if ( (int)sub_1803B8510(v6, v10, i, v15) >= 0 )
            {
              v5 = sub_1803B8A54(v4, v15, 0LL, &v9, &v11);
              if ( v5 >= 0 )
              {
                v5 = sub_180268AEC(v9, a2, &v14);
                if ( v5 >= 0 && v14 )
                  v5 = sub_1803BB2AC(v4, v15, v9, v11);
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v9)[2])(v9);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              }
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_1803B9530(v4);
  }
  return (unsigned int)v5;
}
