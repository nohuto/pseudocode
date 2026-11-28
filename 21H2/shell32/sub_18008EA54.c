/*
 * XREFs of sub_18008EA54 @ 0x18008EA54
 * Callers:
 *     sub_180044578 @ 0x180044578 (sub_180044578.c)
 *     sub_18008AD80 @ 0x18008AD80 (sub_18008AD80.c)
 *     sub_18008D050 @ 0x18008D050 (sub_18008D050.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_1800967E0 @ 0x1800967E0 (sub_1800967E0.c)
 *     sub_180098298 @ 0x180098298 (sub_180098298.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 * Callees:
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008EA54(int (__fastcall ***a1)(_QWORD, const IID *, __int64 **), LPITEMIDLIST *a2)
{
  int v4; // ebx
  __int64 *v6; // rcx
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v10; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = -2147467262;
  if ( (**a1)(a1, (const IID *)&unk_18061F078, (__int64 **)&v8) < 0 )
  {
    if ( (**a1)(a1, &stru_18061F038, &v9) < 0 )
    {
      if ( (**a1)(a1, &stru_180620D60, &v10) < 0 )
        return (unsigned int)v4;
      v7 = sub_18004A644(v10, 14, a2);
      v6 = v10;
      v4 = v7;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, LPITEMIDLIST *))(*v9 + 40))(v9, a2);
      if ( v4 >= 0 && !*a2 )
        v4 = -2147024894;
      v6 = v9;
    }
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v8 + 40LL))(v8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
