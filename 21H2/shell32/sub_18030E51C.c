/*
 * XREFs of sub_18030E51C @ 0x18030E51C
 * Callers:
 *     sub_18030E2C0 @ 0x18030E2C0 (sub_18030E2C0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023E110 @ 0x18023E110 (sub_18023E110.c)
 *     sub_1802BBB88 @ 0x1802BBB88 (sub_1802BBB88.c)
 *     sub_1802BCADC @ 0x1802BCADC (sub_1802BCADC.c)
 *     sub_1802BCC08 @ 0x1802BCC08 (sub_1802BCC08.c)
 *     sub_1802BD5E4 @ 0x1802BD5E4 (sub_1802BD5E4.c)
 *     sub_180484440 @ 0x180484440 (sub_180484440.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18030E51C(__int64 a1, IShellFolder *a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  unsigned int v8; // r15d
  _DWORD *v9; // rcx
  const ITEMIDLIST *v10; // r12
  unsigned int v11; // edi
  int v12; // edi
  void *v13; // rcx
  __int64 v14; // rcx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-20h]
  int v21; // [rsp+58h] [rbp-18h]

  v6 = -2147024882;
  v7 = *(_QWORD *)(a1 + 16);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 72) + 24LL))(*(_QWORD *)(v7 + 72));
  v8 = sub_1802BD5E4(v7, (__int64 *)&ppvItem);
  if ( v8 != -1 )
  {
    v9 = ppvItem;
    ++*(_DWORD *)ppvItem;
    v9[1] = 1;
    v9[2] = -1;
    v9[29] = -1;
    v9[28] = -1;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 72) + 32LL))(*(_QWORD *)(v7 + 72));
  if ( v8 != -1 )
  {
    v10 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 24LL))(*a3);
    v6 = sub_18023E110(a2, v10, 0x220u, &pv);
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147483638 )
    {
      v6 = sub_1802BCC08(*(_QWORD *)(a1 + 16), v8, v6 == -2147483638, (unsigned int)pv);
      if ( v6 >= 0 )
      {
        v6 = sub_1802BBB88(*(_QWORD *)(a1 + 16), &pv);
        v11 = 0;
        if ( v6 >= 0 )
        {
          do
          {
            if ( v11 >= (unsigned int)pv )
              break;
            v6 = sub_1802BCADC(*(_QWORD *)(a1 + 16), v8, v11++, 0, 1, 0LL);
          }
          while ( v6 >= 0 );
          if ( v6 >= 0 )
          {
            v12 = 20;
            if ( (*(_BYTE *)(a1 + 56) & 1) == 0 )
            {
              ppvItem = 0LL;
              v6 = SHCreateItemWithParent(0LL, a2, v10, &stru_18061F1E8, &ppvItem);
              if ( v6 >= 0 )
              {
                pv = 0LL;
                if ( (*(int (__fastcall **)(void *, __int128 *, LPVOID *))(*(_QWORD *)ppvItem + 136LL))(
                       ppvItem,
                       &xmmword_180620FD8,
                       &pv) >= 0 )
                  v12 = sub_180484440((LPCWSTR)pv);
                v13 = pv;
                pv = 0LL;
                CoTaskMemFree(v13);
              }
              sub_1800056F0((__int64 *)&ppvItem);
            }
            if ( v6 >= 0 )
            {
              v18 = v8;
              v19 = *a3;
              v20 = a3[1];
              v21 = v12;
              if ( (unsigned int)sub_180043CB0(*(_QWORD *)(a1 + 80), 0x7FFFFFFF, &v18) == -1 )
              {
                return (unsigned int)-2147024882;
              }
              else
              {
                v6 = 0;
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
                v14 = a3[1];
                if ( v14 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
