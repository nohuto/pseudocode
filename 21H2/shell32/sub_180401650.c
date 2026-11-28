/*
 * XREFs of sub_180401650 @ 0x180401650
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FB810 @ 0x1803FB810 (sub_1803FB810.c)
 *     sub_1803FD524 @ 0x1803FD524 (sub_1803FD524.c)
 *     sub_1804002D4 @ 0x1804002D4 (sub_1804002D4.c)
 *     sub_180408AE4 @ 0x180408AE4 (sub_180408AE4.c)
 */

__int64 __fastcall sub_180401650(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int *a3,
        _BYTE *a4)
{
  int v4; // ebx
  unsigned int i; // edi
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+48h] [rbp-18h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, const IID *, __int64 *); // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0;
  v4 = 0;
  *a4 = 0;
  if ( a2 )
  {
    v13 = 0LL;
    v12 = a2;
    sub_18001C714((__int64 *)&v12);
    v4 = sub_1803FB810(&v12, (__int64 *)&v13);
    sub_18001757C((__int64 *)&v12);
    if ( v4 >= 0 )
    {
      for ( i = 0; (unsigned __int64)i < *(_QWORD *)(a1 + 288); ++i )
      {
        if ( *a4 || v4 < 0 )
          break;
        v11 = 0LL;
        v4 = sub_1804002D4((_QWORD *)(a1 + 280), i, &v11);
        if ( v4 >= 0 )
        {
          v12 = 0LL;
          v4 = sub_1803FD524(&v11, (__int64 *)&v12);
          if ( v4 >= 0 && v13 == v12 )
          {
            *a3 = i;
            *a4 = 1;
          }
          else
          {
            v4 = 0;
          }
          sub_18001757C((__int64 *)&v12);
        }
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    sub_18001757C((__int64 *)&v13);
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 0x40) != 0 )
    sub_180408AE4(*((_QWORD *)off_1806FE008 + 2), (_DWORD)a2, (_DWORD)a3, a1, (__int64)a2);
  return (unsigned int)v4;
}
