/*
 * XREFs of sub_180520198 @ 0x180520198
 * Callers:
 *     sub_18051FE90 @ 0x18051FE90 (sub_18051FE90.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180520198(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  int v5; // ebx
  _QWORD *v6; // r14
  int v7; // eax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 56) )
  {
    return 0;
  }
  else
  {
    v6 = (_QWORD *)(a1 + 48);
    if ( *(_QWORD *)(a1 + 48)
      || (v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *, _QWORD *))(**(_QWORD **)(a1 + 40) + 24LL))(
                 *(_QWORD *)(a1 + 40),
                 0LL,
                 &unk_18061F088,
                 &stru_1806348A8,
                 v6),
          v5 >= 0) )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(a1 + 32) + 40LL))(
             *(_QWORD *)(a1 + 32),
             2147581953LL,
             &pv);
      if ( v5 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD, __int64, _DWORD, __int64 *))(*(_QWORD *)*v6 + 32LL))(
               *v6,
               pv,
               0LL,
               65537LL,
               0,
               v2);
        v5 = v7;
        if ( v7 < 0 || (a2 & 1) != 0 )
        {
          if ( v7 == -2147287038 )
            v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64, _QWORD, _DWORD, __int64 *))(*(_QWORD *)*v6 + 24LL))(
                   *v6,
                   pv,
                   65537LL,
                   0LL,
                   0,
                   v2);
        }
        else
        {
          v5 = -2147286960;
          sub_180034C40(v2);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v5;
}
