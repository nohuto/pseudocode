/*
 * XREFs of sub_1803B81A0 @ 0x1803B81A0
 * Callers:
 *     sub_1803B96E8 @ 0x1803B96E8 (sub_1803B96E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_1803B8510 @ 0x1803B8510 (sub_1803B8510.c)
 *     sub_1803BC2C4 @ 0x1803BC2C4 (sub_1803BC2C4.c)
 *     sub_18057B540 @ 0x18057B540 (sub_18057B540.c)
 *     sub_180586AE4 @ 0x180586AE4 (sub_180586AE4.c)
 *     sub_180586BD8 @ 0x180586BD8 (sub_180586BD8.c)
 */

__int64 __fastcall sub_1803B81A0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v7; // eax
  void *v8; // rcx
  int v9; // ebx
  LPVOID v10; // rsi
  unsigned int v11; // ebp
  int v12; // eax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[16]; // [rsp+38h] [rbp-40h] BYREF

  *a5 = 0LL;
  v7 = sub_180586BD8(0LL, &pv);
  v9 = v7;
  if ( v7 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x20u, (__int64)&unk_180661490, v7);
  }
  else
  {
    v10 = pv;
    v11 = 0;
    do
    {
      if ( v11 >= a3 )
        break;
      v9 = sub_1803B8510(v8, a2, v11, v15);
      if ( v9 < 0 )
      {
        v8 = off_1806FE008;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x1Fu, (__int64)&unk_180661490, v11);
      }
      else
      {
        v12 = sub_18057B540(v15, &pv);
        v9 = v12;
        if ( v12 < 0 )
        {
          v8 = off_1806FE008;
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
            sub_1803BC2C4(*((_QWORD *)off_1806FE008 + 12), 30LL, &unk_180661490, v15, v12);
        }
        else
        {
          v9 = sub_180586AE4(v10, pv);
          if ( v9 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
            sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 12), 0x1Du, (__int64)&unk_180661490, (const wchar_t *)pv);
          CoTaskMemFree(pv);
        }
      }
      ++v11;
    }
    while ( v9 >= 0 );
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(LPVOID, void *, _QWORD *))v10)(v10, &unk_180617B60, a5);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v9;
}
