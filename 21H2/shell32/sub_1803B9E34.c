/*
 * XREFs of sub_1803B9E34 @ 0x1803B9E34
 * Callers:
 *     sub_1803BA334 @ 0x1803BA334 (sub_1803BA334.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B54F4 @ 0x1803B54F4 (sub_1803B54F4.c)
 *     sub_1803B72DC @ 0x1803B72DC (sub_1803B72DC.c)
 *     sub_1803B7C00 @ 0x1803B7C00 (sub_1803B7C00.c)
 *     sub_1803B7D8C @ 0x1803B7D8C (sub_1803B7D8C.c)
 *     sub_1803B9418 @ 0x1803B9418 (sub_1803B9418.c)
 */

__int64 __fastcall sub_1803B9E34(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  bool v10; // si
  int v11; // eax
  __int64 v12; // rcx
  __int64 *v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF

  v8 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 **))(a3 + 8))(*(_QWORD *)(a3 + 8), &riid, &v14);
  if ( v8 >= 0 )
  {
    sub_1803B72DC(
      (int)L"CWSDPublisher::_PublishHomegroupShareItem: Checking ",
      v14,
      (__int64)L" to determine if its sharing status with Homegroup has changed.");
    v10 = sub_1803B7D8C(v9, a2, a3);
    v11 = sub_1803B54F4(a4, 0, (__int64)v14, &v15);
    v8 = v11;
    if ( v11 == 1 )
    {
      if ( v10 )
      {
        if ( !sub_1803B9418(v12, a4, (__int64)v14) )
        {
          v8 = sub_1803B7C00(a1, a4, (__int64)v14);
          if ( v8 < 0 )
          {
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
              sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x2Bu, (__int64)&unk_180661490, v8);
          }
          else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
          {
            sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0x2Au, (__int64)&unk_180661490);
          }
        }
        goto LABEL_27;
      }
    }
    else if ( v11 )
    {
      if ( v11 < 0 )
      {
LABEL_27:
        (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
        return (unsigned int)v8;
      }
    }
    else if ( !v10 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 96LL))(a4, v15);
      if ( v8 < 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
          sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x2Du, (__int64)&unk_180661490, v8);
      }
      else if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
      {
        sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0x2Cu, (__int64)&unk_180661490);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      goto LABEL_27;
    }
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
      sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0x2Eu, (__int64)&unk_180661490);
    v8 = -2147467259;
    goto LABEL_27;
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x2Fu, (__int64)&unk_180661490, v8);
  return (unsigned int)v8;
}
