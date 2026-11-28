/*
 * XREFs of sub_1804C8F10 @ 0x1804C8F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18045C8C0 @ 0x18045C8C0 (sub_18045C8C0.c)
 *     sub_18045CAC0 @ 0x18045CAC0 (sub_18045CAC0.c)
 *     sub_1804CA2EC @ 0x1804CA2EC (sub_1804CA2EC.c)
 *     sub_1804CA354 @ 0x1804CA354 (sub_1804CA354.c)
 *     sub_1804CA4B4 @ 0x1804CA4B4 (sub_1804CA4B4.c)
 *     sub_1804CA51C @ 0x1804CA51C (sub_1804CA51C.c)
 */

__int64 __fastcall sub_1804C8F10(__int64 a1, unsigned int a2, _WORD *a3, _DWORD *a4)
{
  int v8; // edi
  int v9; // ecx
  int v10; // eax
  __int64 v12; // r8
  volatile signed __int32 *v13; // r12
  LPVOID v14; // rbx
  LPVOID v15; // rbx
  LPVOID v17; // [rsp+30h] [rbp-69h] BYREF
  volatile signed __int32 *v18; // [rsp+38h] [rbp-61h]
  _DWORD v19[4]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v20[80]; // [rsp+50h] [rbp-49h] BYREF

  *a3 = 0;
  v8 = -2147467259;
  v9 = *(_DWORD *)(a1 + 1096) - 1;
  if ( !v9 )
  {
    switch ( a2 )
    {
      case 1u:
        v12 = a1 + 578;
        goto LABEL_40;
      case 2u:
        goto LABEL_11;
      case 4u:
        v19[0] = 2 * *a4;
        return (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, _WORD *, _DWORD *))(*(_QWORD *)(a1 + 8) + 88LL))(
                 a1 + 8,
                 0LL,
                 0LL,
                 a3,
                 v19) == 0
             ? 0x80004005
             : 0;
      case 8u:
        goto LABEL_28;
      case 0x20u:
        return (unsigned int)sub_1804CA354(a1, a3, (unsigned int)*a4);
      case 0x100u:
LABEL_28:
        v19[0] = 39;
        v17 = 0LL;
        v18 = (volatile signed __int32 *)sub_180114470(0x10uLL);
        v13 = v18;
        if ( v18 )
        {
          *((_DWORD *)v18 + 2) = 1;
          *(_QWORD *)v13 = &off_1805EB418;
        }
        else
        {
          v13 = 0LL;
        }
        if ( v13 )
        {
          v8 = sub_18045C8C0((__int64)v13, a1 + 576, 1u, &v17);
          if ( v8 >= 0 )
          {
            v14 = v17;
            v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, _BYTE *, _DWORD *))(*(_QWORD *)v17 + 48LL))(
                   v17,
                   4LL,
                   v20,
                   v19);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
            if ( v8 >= 0 )
            {
              v8 = sub_18045C8C0((__int64)v13, (__int64)v20, 2u, &v17);
              if ( v8 >= 0 )
              {
                v15 = v17;
                v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _WORD *, _DWORD *))(*(_QWORD *)v17 + 48LL))(
                       v17,
                       a2,
                       a3,
                       a4);
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
              }
            }
          }
          sub_18045CAC0(v13);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
        return (unsigned int)v8;
    }
    return (unsigned int)-2147024809;
  }
  if ( v9 != 1 )
    return (unsigned int)-2147024809;
  v10 = *(_DWORD *)(a1 + 1620);
  if ( !v10 )
  {
    if ( a2 != 4 )
    {
      switch ( a2 )
      {
        case 8u:
          return (unsigned int)sub_1804CA51C(a1, a3, (unsigned int)*a4);
        case 0x80u:
          return (unsigned int)sub_1804CA4B4(a1, a3, (unsigned int)*a4);
        case 0x100u:
          return (unsigned int)sub_1804CA2EC(a1, a3, (unsigned int)*a4);
      }
      return (unsigned int)-2147024809;
    }
LABEL_11:
    v12 = a1 + 576;
LABEL_40:
    sub_180092E30(a3, (unsigned int)*a4, v12);
    return 0;
  }
  if ( v10 != 4 )
    return (unsigned int)-2147024809;
  if ( a2 == 64 )
  {
    v12 = a1 + 1100;
    goto LABEL_40;
  }
  if ( a2 == 512 )
  {
    v19[0] = 2 * *a4;
    return !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, _WORD *, _DWORD *))(*(_QWORD *)(a1 + 8) + 88LL))(
              a1 + 8,
              0LL,
              0LL,
              a3,
              v19)
        || *a3 == 0;
  }
  return (unsigned int)v8;
}
