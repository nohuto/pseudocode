/*
 * XREFs of sub_180319E30 @ 0x180319E30
 * Callers:
 *     sub_180319F40 @ 0x180319F40 (sub_180319F40.c)
 *     sub_18031B420 @ 0x18031B420 (sub_18031B420.c)
 * Callees:
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031C30C @ 0x18031C30C (sub_18031C30C.c)
 */

__int64 __fastcall sub_180319E30(__int64 a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  LPITEMIDLIST v9; // rax
  LPITEMIDLIST v10; // rsi
  _WORD *v11; // rdi
  int v12; // ebx
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF

  *a5 = 0LL;
  v9 = ILCloneFirst(a2);
  v10 = v9;
  if ( v9 )
  {
    v11 = (USHORT *)((char *)&a2->mkid.cb + a2->mkid.cb);
    if ( v11 && *v11 )
    {
      v12 = sub_18031C30C(a1 - 40, v9, &stru_18061F0F8, &v14);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, __int64, _QWORD *))(*(_QWORD *)v14 + 40LL))(
                v14,
                v11,
                a3,
                a4,
                a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    else
    {
      v12 = sub_18031C30C(a1 - 40, v9, a4, a5);
    }
    CoTaskMemFree(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
