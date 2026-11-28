/*
 * XREFs of sub_1800A3500 @ 0x1800A3500
 * Callers:
 *     sub_1800A3070 @ 0x1800A3070 (sub_1800A3070.c)
 *     sub_1802D1428 @ 0x1802D1428 (sub_1802D1428.c)
 * Callees:
 *     sub_18006A270 @ 0x18006A270 (sub_18006A270.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802D02A0 @ 0x1802D02A0 (sub_1802D02A0.c)
 *     sub_1802D0948 @ 0x1802D0948 (sub_1802D0948.c)
 *     sub_1802D1628 @ 0x1802D1628 (sub_1802D1628.c)
 *     sub_1802D1680 @ 0x1802D1680 (sub_1802D1680.c)
 */

__int64 __fastcall sub_1800A3500(__int64 a1, const WCHAR *a2, const WCHAR *a3, void *a4, int a5, LPWSTR *a6)
{
  WELL_KNOWN_SID_TYPE v6; // ebx
  int v10; // r12d
  int v11; // r14d
  HLOCAL v12; // rax
  __int64 v13; // rcx
  void *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  signed __int64 v18; // rsi
  WCHAR *v19; // rcx
  WCHAR v20; // ax
  __int64 v22; // rcx
  __int64 v23; // r8
  LPCWSTR v24; // rdi
  DWORD cbSid; // [rsp+40h] [rbp-C0h] BYREF
  LPBYTE bufptr[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR username[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+280h] [rbp+180h] BYREF

  v6 = WinNullSid;
  username[0] = a2;
  if ( a6 )
    *a6 = 0LL;
  if ( (a5 & 0xEFFFFFF8) == 0 )
  {
    v10 = 0;
    v11 = 1;
    psz[0] = 0;
    if ( !*(_QWORD *)(a1 + 40) )
    {
      cbSid = 68;
      v12 = LocalAlloc(0x40u, 0x44uLL);
      *(_QWORD *)(a1 + 40) = v12;
      if ( v12 )
      {
        if ( !CreateWellKnownSid(WinWorldSid, 0LL, v12, &cbSid) && (int)sub_1800B4744(v13) < 0 )
        {
          LocalFree(*(HLOCAL *)(a1 + 40));
          *(_QWORD *)(a1 + 40) = 0LL;
        }
      }
    }
    v14 = *(void **)(a1 + 40);
    if ( v14 && EqualSid(v14, a4) )
    {
LABEL_11:
      if ( !EqualSid(a4, *(PSID *)(a1 + 40)) )
        v11 = 0;
    }
    else
    {
      while ( !IsWellKnownSid(a4, v6) )
      {
        if ( (unsigned int)++v6 >= WinWriteRestrictedCodeSid )
          goto LABEL_11;
      }
    }
    v17 = 260LL;
    if ( (a5 & 6) == 0 )
    {
LABEL_14:
      if ( (a5 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 && v10 >= 0 )
          goto LABEL_23;
        v10 = 0;
        v18 = (char *)a3 - (char *)psz;
        v19 = psz;
        while ( v17 != -2147483386 )
        {
          v20 = *(WCHAR *)((char *)v19 + v18);
          if ( !v20 )
            break;
          *v19++ = v20;
          if ( !--v17 )
          {
            --v19;
            v10 = -2147024774;
            break;
          }
        }
        *v19 = 0;
      }
      if ( v10 < 0 )
        return (unsigned int)v10;
LABEL_23:
      if ( a6 )
        return (unsigned int)SHStrDupW(psz, a6);
      return (unsigned int)v10;
    }
    if ( (qword_180705B40 & 0x40000) != 0 )
      sub_180085790(v15, &stru_180649E80, v16, 1u, (PEVENT_DATA_DESCRIPTOR)bufptr);
    v10 = -2147467259;
    if ( (unsigned int)sub_1802D1680(a1, a4) && LoadStringW(hInstance, 0x230Eu, Buffer, 260) )
    {
      v10 = 0;
LABEL_52:
      if ( (qword_180705B40 & 0x40000) != 0 )
        sub_180085790(v22, &stru_18064B950, v23, 1u, (PEVENT_DATA_DESCRIPTOR)username);
      if ( v10 >= 0 )
      {
        if ( v11 || (a5 & 4) == 0 )
          v10 = sub_180092E30(psz, 260LL, (__int64)Buffer);
        else
          v10 = sub_180093F10((char *)psz, 260LL, (const char *)L"%s (%s)", Buffer, a3);
      }
      goto LABEL_14;
    }
    if ( (unsigned int)sub_1802D1628(a1, a4)
      && (unsigned int)sub_18006A270()
      && !(unsigned int)sub_1802D02A0()
      && LoadStringW(hInstance, 0x230Cu, Buffer, 260) )
    {
      v10 = 0;
      goto LABEL_52;
    }
    v24 = username[0];
    if ( NetUserGetInfo(0LL, username[0], 2u, bufptr) || !bufptr[0] )
    {
      if ( !(unsigned int)sub_18006A270() || !(unsigned __int8)sub_1802D0948() )
        goto LABEL_50;
      cbSid = 260;
      if ( TranslateNameW(a3, NameSamCompatible, NameDisplay, Buffer, &cbSid) )
      {
        v10 = 0;
        goto LABEL_52;
      }
      v10 = sub_1800B4744(v22);
    }
    else
    {
      v10 = sub_180092E30(Buffer, 260LL, *((_QWORD *)bufptr[0] + 8));
      if ( !Buffer[0] )
        v10 = sub_180092E30(Buffer, 260LL, (__int64)v24);
      NetApiBufferFree(bufptr[0]);
    }
    if ( v10 >= 0 )
      goto LABEL_52;
LABEL_50:
    if ( v11 )
      v10 = sub_180092E30(Buffer, 260LL, (__int64)v24);
    goto LABEL_52;
  }
  return 2147942487LL;
}
