/*
 * XREFs of sub_180265E60 @ 0x180265E60
 * Callers:
 *     sub_1802634C0 @ 0x1802634C0 (sub_1802634C0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180261A64 @ 0x180261A64 (sub_180261A64.c)
 */

__int64 __fastcall sub_180265E60(__int64 a1, __int64 *a2, __int64 *a3)
{
  _DWORD *v6; // rax
  int v7; // ebx
  void *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // esi
  __int64 v11; // rax
  void *v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h]
  unsigned int v19; // [rsp+60h] [rbp-10h] BYREF

  if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(*a2 + 24))(a2, &v19) >= 0 && v19 )
  {
    v6 = sub_1800C51B0(24, v19);
    *a3 = (__int64)v6;
    if ( v6 )
    {
      v7 = sub_180261A64(a1, 0LL, &v17);
      if ( v7 >= 0 )
      {
        v18 = -10;
        v7 = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)v17 + 64LL))(v17, 0LL, &pv);
        if ( v7 >= 0 )
        {
          v7 = sub_1800616FC(a3, &pv);
          if ( v7 < 0 )
          {
            v8 = pv;
          }
          else
          {
            v17 = 0LL;
            v8 = 0LL;
            pv = 0LL;
          }
          CoTaskMemFree(v8);
          sub_180034C18((__int64 *)&v17);
        }
      }
      v9 = 0LL;
      if ( v7 < 0 )
        goto LABEL_28;
      do
      {
        if ( (unsigned int)v9 >= v19 )
          break;
        v10 = v9 + 1;
        v15 = 0LL;
        v11 = *a2;
        v15 = (unsigned int)(v9 + 1);
        v14 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, const IID *, char *))(v11 + 40))(
               a2,
               v9,
               &stru_180634838,
               (char *)&v14 + 8);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)&v14 + 1) + 64LL))(
                 *((_QWORD *)&v14 + 1),
                 0LL,
                 &v14);
          if ( v7 >= 0 )
          {
            v7 = sub_1800616FC(a3, &v14);
            if ( v7 < 0 )
            {
              v12 = (void *)v14;
            }
            else
            {
              v12 = 0LL;
              v14 = 0uLL;
            }
            CoTaskMemFree(v12);
          }
          sub_180034C18((__int64 *)&v14 + 1);
        }
        v9 = v10;
      }
      while ( v7 >= 0 );
      if ( v7 < 0 )
      {
LABEL_28:
        if ( *a3 )
        {
          sub_180048D20((LPVOID)*a3, (unsigned int (__fastcall *)(__int64, __int64))sub_180261DB0, 0LL);
          *a3 = 0LL;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
