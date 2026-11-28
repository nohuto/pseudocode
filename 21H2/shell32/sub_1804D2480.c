/*
 * XREFs of sub_1804D2480 @ 0x1804D2480
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180035E44 @ 0x180035E44 (sub_180035E44.c)
 *     sub_180035E98 @ 0x180035E98 (sub_180035E98.c)
 *     sub_1800373C8 @ 0x1800373C8 (sub_1800373C8.c)
 *     sub_180084BD4 @ 0x180084BD4 (sub_180084BD4.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804D150C @ 0x1804D150C (sub_1804D150C.c)
 *     sub_1804D15D0 @ 0x1804D15D0 (sub_1804D15D0.c)
 *     sub_1804D1C58 @ 0x1804D1C58 (sub_1804D1C58.c)
 *     sub_1804D1C74 @ 0x1804D1C74 (sub_1804D1C74.c)
 *     sub_1804D29D8 @ 0x1804D29D8 (sub_1804D29D8.c)
 *     sub_1804D2FEC @ 0x1804D2FEC (sub_1804D2FEC.c)
 *     sub_1804F61A0 @ 0x1804F61A0 (sub_1804F61A0.c)
 *     sub_180500BCC @ 0x180500BCC (sub_180500BCC.c)
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 *     sub_180501468 @ 0x180501468 (sub_180501468.c)
 *     sub_18050171C @ 0x18050171C (sub_18050171C.c)
 *     sub_180501EC4 @ 0x180501EC4 (sub_180501EC4.c)
 */

__int64 __fastcall sub_1804D2480(__int64 a1, unsigned __int64 a2, unsigned int *a3)
{
  __int64 v4; // r8
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  _BYTE *v12; // rcx
  bool v14; // zf
  char v15; // dl
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned int v26; // ebp
  unsigned int v27; // ebp
  unsigned int v29; // [rsp+30h] [rbp-38h] BYREF
  void *ppv[2]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  v5 = a1;
  v6 = 0;
  if ( a2 > 0xE )
    return (unsigned int)-2147024809;
  if ( (unsigned int)a2 > 7 )
  {
    if ( (_DWORD)a2 == 8 )
    {
      if ( !sub_1804D1C74(a1)
        || (v26 = sub_180500BCC(*(_QWORD *)(v25 + 424) + 48LL),
            (int)sub_1804F61A0(*(_QWORD *)(v5 + 424) + 32LL, &v29) >= 0)
        && ((v29 - 1) & 0xFFFFFFFB) == 0
        || v26 <= 1
        || (v27 = v26 + 1, v27 <= 1) )
      {
        v27 = 1;
      }
      *a3 = v27;
      return v6;
    }
    if ( (_DWORD)a2 != 9 )
    {
      if ( (unsigned int)a2 > 0xB )
      {
        if ( (_DWORD)a2 == 12 )
        {
          if ( a3 )
          {
            sub_1800373C8(a3, 1u);
            CoTaskMemFree(a3);
          }
        }
        else if ( (_DWORD)a2 == 13 )
        {
          v18 = *(_DWORD *)(a1 + 696);
          if ( a3 )
          {
            *(_DWORD *)(a1 + 696) = v18 + 1;
            sub_180035E98(a1, 1LL, 0LL);
            LOBYTE(v19) = 1;
            sub_1804D29D8(v5, v19);
            v20 = *(_DWORD *)(v5 + 696);
          }
          else
          {
            v20 = v18 - 1;
            *(_DWORD *)(a1 + 696) = v20;
          }
          *(_BYTE *)(*(_QWORD *)(v5 + 424) + 109LL) = v20 != 0;
        }
        else
        {
          if ( a3 == (unsigned int *)0xFFFFFFFFLL
            && QISearch(*(void **)(a1 + 424), &stru_1805B7420, &stru_180623D88, ppv) >= 0 )
          {
            (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv[0] + 168LL))(ppv[0], &v29);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
            sub_1804D2FEC(v17, v29);
          }
          sub_180035E44(v5, 0);
        }
        return v6;
      }
      v6 = -2147467259;
      if ( !sub_1804D1C74(a1) )
        return v6;
      v23 = *(_QWORD *)(v21 + 424);
      if ( v22 != 10 )
        a3 = 0LL;
      v8 = sub_180501468(v23 + 48, a3);
      goto LABEL_12;
    }
    v6 = -2147467259;
    if ( !sub_1804D1C74(a1) )
      return v6;
    return (unsigned int)sub_18050171C(*(_QWORD *)(v24 + 424) + 48LL, a3);
  }
  switch ( (_DWORD)a2 )
  {
    case 7:
LABEL_14:
      sub_180084BD4(a1, 0x1Au, 20LL, 0LL);
      return v6;
    case 0:
LABEL_31:
      if ( (qword_180705B40 & 1) != 0 )
        sub_180085790(a1, &stru_18064BE80, a2, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
      v16 = *(_DWORD *)(v5 + 664) + 1;
      *(_DWORD *)(v5 + 664) = v16;
      if ( *(_BYTE *)(v5 + 287) && v16 == 1 )
      {
        LOBYTE(a2) = 1;
        v6 = sub_1804D29D8(v5, a2);
      }
      if ( (qword_180705B40 & 1) != 0 )
        sub_180085790(a1, &stru_18064A920, v4, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
      return v6;
    case 1:
      v15 = 1;
      return (unsigned int)sub_1804D150C(a1, v15, v4);
    case 2:
      if ( ++*(_DWORD *)(a1 + 232) == 1 )
        *(_BYTE *)(a1 + 286) = 0;
      goto LABEL_31;
    case 3:
      v14 = (*(_DWORD *)(a1 + 232))-- == 1;
      if ( v14 && *(_BYTE *)(a1 + 286) && *(_BYTE *)(a1 + 287) )
        return (unsigned int)sub_1804D15D0(a1, (unsigned int)a3);
      v15 = 0;
      return (unsigned int)sub_1804D150C(a1, v15, v4);
    case 4:
      return !sub_1804D1C58(a1);
    case 5:
      v6 = -2147467259;
      if ( !sub_1804D1C74(a1) )
        return v6;
      v10 = *(_QWORD *)(v9 + 424);
      v11 = *(_QWORD *)(v10 + 64);
      if ( !v11 || (v12 = (_BYTE *)sub_180501EC4(v11, 0LL)) == 0LL )
      {
        v12 = *(_BYTE **)(v10 + 56);
        if ( !v12 )
          return v6;
      }
      if ( v12[584] )
        return v6;
      return (unsigned int)(*(__int64 (__fastcall **)(_BYTE *, unsigned int *, __int64))(*(_QWORD *)v12 + 32LL))(
                             v12,
                             a3,
                             260LL);
  }
  v6 = -2147467259;
  if ( !sub_1804D1C74(a1) )
    return v6;
  v8 = sub_1805010C8(*(_QWORD *)(v7 + 424) + 48LL, a3);
LABEL_12:
  v6 = v8;
  if ( v8 >= 0 )
  {
    a1 = v5;
    goto LABEL_14;
  }
  return v6;
}
