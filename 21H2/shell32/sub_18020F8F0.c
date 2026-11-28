/*
 * XREFs of sub_18020F8F0 @ 0x18020F8F0
 * Callers:
 *     sub_180219A60 @ 0x180219A60 (sub_180219A60.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_18005FC70 @ 0x18005FC70 (sub_18005FC70.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 *     sub_1800F78C0 @ 0x1800F78C0 (sub_1800F78C0.c)
 *     sub_180110390 @ 0x180110390 (sub_180110390.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180222C24 @ 0x180222C24 (sub_180222C24.c)
 *     sub_180224CF8 @ 0x180224CF8 (sub_180224CF8.c)
 */

__int64 __fastcall sub_18020F8F0(__int64 a1, ITEMIDLIST *a2)
{
  int v2; // esi
  int v5; // eax
  void *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rbx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // al
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+38h] [rbp-28h] BYREF
  __int128 v18; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 752) & 0x20000) == 0 && *(_QWORD *)(a1 + 1184) && *(_QWORD *)(a1 + 1168) )
  {
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 504), &stru_180678238, &stru_180650468, &ppvOut) < 0 )
    {
      v2 = sub_180224CF8(*(_QWORD *)(a1 + 672), a2);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(void *, ITEMIDLIST *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             *(_QWORD *)(a1 + 672));
      v6 = ppvOut;
      *(_DWORD *)(a1 + 984) = 1;
      LOBYTE(v2) = v5 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v2 )
    {
      if ( *(_QWORD *)(a1 + 496) )
      {
        v7 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 792);
        if ( v7 )
        {
          v8 = *(_QWORD *)(a1 + 792);
          v18 = xmmword_180622270;
          ((void (__fastcall *)(__int64, __int64, _QWORD, __int128 *))(*v7)[3])(v8, 94LL, 0LL, &v18);
          if ( (int)sub_1800F78C0(v7, (__int64)a2) < 0 )
            return (unsigned int)-2147467259;
          v10 = *(_QWORD *)(a1 + 792);
          v17 = xmmword_180622270;
          if ( v10 )
            (*(void (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v10 + 24LL))(v10, 94LL, 0LL, &v17);
          v11 = v18 - v17;
          if ( (_QWORD)v18 == (_QWORD)v17 )
            v11 = *((_QWORD *)&v18 + 1) - *((_QWORD *)&v17 + 1);
          v2 = v11 == 0;
        }
      }
    }
  }
  v9 = -2147467259;
  if ( v2 )
  {
    sub_18005FC70(a1 - 48);
    if ( !sub_180059218((volatile __int64 *)(a1 + 672), a2) )
      return (unsigned int)-2147024882;
    sub_180034C18((__int64 *)(a1 + 680));
    v9 = SHCreateItemFromIDList(a2, &riid, (void **)(a1 + 680));
    if ( v9 >= 0 )
    {
      sub_1800F78C0(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1184), (__int64)a2);
      v9 = sub_1800F78C0(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1168), (__int64)a2);
      if ( v9 >= 0 )
      {
        v9 = sub_1800F78C0(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 912), (__int64)a2);
        if ( v9 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 496) )
          {
            v9 = sub_180222C24(a1 - 48);
            if ( v9 < 0 )
              goto LABEL_37;
          }
          else
          {
            v12 = *(_QWORD *)(a1 + 488);
            *(_DWORD *)(a1 + 832) |= 6u;
            *(_DWORD *)(a1 + 816) = 1;
            if ( (int)SHCORE_142(v12, &v17) < 0 )
              goto LABEL_31;
            v13 = v17 - 0x465E8E54ED7BA470LL;
            if ( (_QWORD)v17 == 0x465E8E54ED7BA470LL )
              v13 = *((_QWORD *)&v17 + 1) - 0x1CE0432071995C82LL;
            if ( v13 )
LABEL_31:
              v14 = 0;
            else
              v14 = 1;
            if ( *(_DWORD *)(a1 + 1052) || !v14 && !*(_DWORD *)(a1 + 1232) )
            {
              SetTimer(*(HWND *)(a1 + 584), 5uLL, 0x32u, 0LL);
LABEL_37:
              *(_DWORD *)(a1 + 752) |= 0x1000000u;
              if ( v9 >= 0 )
                *(_DWORD *)(a1 + 824) = 0;
              return (unsigned int)v9;
            }
          }
          sub_180110390((IUnknown *)(a1 - 48));
          sub_1800CE3CC((IUnknown *)(a1 - 48), 1, 0, 6);
          goto LABEL_37;
        }
      }
    }
  }
  return (unsigned int)v9;
}
