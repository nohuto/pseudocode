/*
 * XREFs of sub_180400350 @ 0x180400350
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B6ABC @ 0x1802B6ABC (sub_1802B6ABC.c)
 *     sub_1803FD4A8 @ 0x1803FD4A8 (sub_1803FD4A8.c)
 *     sub_1804002D4 @ 0x1804002D4 (sub_1804002D4.c)
 *     sub_18040191C @ 0x18040191C (sub_18040191C.c)
 *     sub_180405A3C @ 0x180405A3C (sub_180405A3C.c)
 *     sub_180405DA4 @ 0x180405DA4 (sub_180405DA4.c)
 *     sub_1804087A4 @ 0x1804087A4 (sub_1804087A4.c)
 *     sub_180408900 @ 0x180408900 (sub_180408900.c)
 *     sub_180408A3C @ 0x180408A3C (sub_180408A3C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180400350(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v4; // esi
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // ebx
  int v9; // ecx
  unsigned int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // eax
  int v13; // ebx
  unsigned int v14; // r15d
  int v15; // ebx
  int v16; // eax
  unsigned int v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, const IID *, __int64 *); // [rsp+58h] [rbp-18h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  if ( (int)sub_1804002D4((_QWORD *)(a1 + 280), a2, &v19) < 0
    || (int)sub_1803FD4A8(&v19, (__int64 *)&v21) < 0
    || (v8 = (**v21)(v21, &stru_18061F420, a3), v8 < 0) )
  {
    v9 = *(_DWORD *)(a1 + 332);
    if ( v9 <= 0 )
    {
      if ( v9 < 0 )
      {
        v12 = *(_DWORD *)(a1 + 328);
        if ( v12 <= v4 )
        {
          if ( v9 + v12 - 1 >= v4 )
          {
            v8 = 0;
            *a3 = 0LL;
            goto LABEL_32;
          }
          v4 -= v9;
        }
      }
    }
    else
    {
      v10 = v9 + v4;
      if ( *(_DWORD *)(a1 + 328) >= v4 )
        v10 = v4;
      v4 = v10;
    }
    v8 = sub_180405A3C(a1, &v20);
    if ( v8 >= 0 )
    {
      v6 = v20;
      if ( v20 == *(_DWORD *)(a1 + 324) )
      {
        v11 = v4;
LABEL_30:
        v16 = sub_180405DA4(a1, v6, v11, a3);
        goto LABEL_31;
      }
      if ( *(_QWORD *)(a1 + 184) )
        v8 = 0;
      else
        v8 = sub_1802B6ABC(2147500037LL);
      if ( v8 >= 0 )
      {
        v13 = sub_18040191C(*(_QWORD *)(a1 + 184), v4, v7, &v18);
        v14 = v18;
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 0x40) != 0 )
          sub_180408900(*((_QWORD *)off_1806FE008 + 2), 17LL, v20, a1, v4, v20, v18);
        v15 = v13 - 1;
        if ( !v15 )
        {
          v11 = v14;
          v6 = v20;
          goto LABEL_30;
        }
        if ( v15 != 1 )
        {
          v16 = sub_1802B6ABC(2147500037LL);
          *a3 = 0LL;
LABEL_31:
          v8 = v16;
          goto LABEL_32;
        }
        v8 = 0;
        *a3 = 0LL;
        if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 )
          goto LABEL_35;
        if ( (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
          sub_1804087A4(*((_QWORD *)off_1806FE008 + 2), 18LL, &unk_1806636E8, a1);
      }
    }
  }
LABEL_32:
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 0x40) != 0 )
    sub_180408A3C(*((_QWORD *)off_1806FE008 + 2), v6, v7, a1, v4, *a3);
LABEL_35:
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  sub_18001757C((__int64 *)&v21);
  return (unsigned int)v8;
}
