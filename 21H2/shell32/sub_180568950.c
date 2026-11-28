/*
 * XREFs of sub_180568950 @ 0x180568950
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805678F4 @ 0x1805678F4 (sub_1805678F4.c)
 *     sub_1805679BC @ 0x1805679BC (sub_1805679BC.c)
 *     sub_180567A98 @ 0x180567A98 (sub_180567A98.c)
 */

__int64 __fastcall sub_180568950(__int64 a1, __int64 a2, void **a3)
{
  __int64 result; // rax
  int v6; // ecx
  int v7; // ecx
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // xmm1_8
  int v11[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h]

  *a3 = 0LL;
  result = 2147614723LL;
  v6 = ((*(_DWORD *)(a1 + 128) >> 1) & 7) - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 2 )
      {
        if ( ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 120LL))(
                *(_QWORD *)(a1 + 104),
                *(unsigned int *)(a1 + 124)) & 8) != 0 )
        {
          result = sub_180567A98(a1, *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL), *(_DWORD *)(a1 + 116), (__int64)&v12);
          if ( (int)result >= 0 )
          {
            result = (*(__int64 (__fastcall **)(_QWORD, __int128 *, const IID *, void **))(**(_QWORD **)(a1 + 88) + 72LL))(
                       *(_QWORD *)(a1 + 88),
                       &v12,
                       &stru_180622280,
                       a3);
            if ( (int)result < 0 )
              return 1LL;
          }
        }
        else
        {
          return 2147500034LL;
        }
      }
    }
    else if ( *(_WORD *)a2 != 3 || *(_DWORD *)(a2 + 8) )
    {
      sub_1805679BC(a1, a2, 0LL, v11);
      return sub_1805678F4(a1, v11[0], a3);
    }
    else
    {
      return 2147942487LL;
    }
  }
  else
  {
    v8 = *(__int64 **)(a1 + 40);
    if ( v8 )
    {
      v9 = *v8;
      v10 = *(_QWORD *)(a2 + 16);
      v12 = *(_OWORD *)a2;
      v13 = v10;
      return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v9 + 72))(v8, &v12);
    }
  }
  return result;
}
