/*
 * XREFs of sub_1803AC6F8 @ 0x1803AC6F8
 * Callers:
 *     sub_1803AB400 @ 0x1803AB400 (sub_1803AB400.c)
 *     sub_1803AB420 @ 0x1803AB420 (sub_1803AB420.c)
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803AC348 @ 0x1803AC348 (sub_1803AC348.c)
 *     sub_1803AC5EC @ 0x1803AC5EC (sub_1803AC5EC.c)
 *     sub_1803ACAA4 @ 0x1803ACAA4 (sub_1803ACAA4.c)
 */

__int64 __fastcall sub_1803AC6F8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // ebx
  LPCITEMIDLIST *p_ID; // r9
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-48h] BYREF
  LPITEMIDLIST ID; // [rsp+48h] [rbp-40h] BYREF

  v8 = sub_1803ACAA4(a2);
  v11 = v8 + 14;
  v12 = -v8;
  if ( (v11 & -(__int64)(v12 != 0)) != 0 )
  {
    if ( *(_BYTE *)((v11 & -(__int64)(v12 != 0)) + 0x21) )
    {
      v13 = sub_1803AC5EC(v9, v10, &pidl);
      if ( v13 < 0 )
        return (unsigned int)v13;
      ID = ILFindLastID(pidl);
      p_ID = (LPCITEMIDLIST *)&ID;
    }
    else
    {
      v13 = sub_1803AC348(a1, (v11 & -(__int64)(v12 != 0)) + 16, &pidl);
      if ( v13 < 0 )
        return (unsigned int)v13;
      p_ID = &pidl;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, LPCITEMIDLIST *, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 96) + 80LL))(
            *(_QWORD *)(a1 + 96),
            a3,
            1LL,
            p_ID,
            a4,
            0LL,
            a5);
    CoTaskMemFree((LPVOID)pidl);
    return (unsigned int)v13;
  }
  return (unsigned int)-2147024809;
}
