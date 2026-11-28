/*
 * XREFs of sub_1805511B0 @ 0x1805511B0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054C270 @ 0x18054C270 (sub_18054C270.c)
 *     sub_18054C310 @ 0x18054C310 (sub_18054C310.c)
 */

__int64 __fastcall sub_1805511B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  const ITEMIDLIST *v7; // rbp
  LPITEMIDLIST ID; // rax
  char *v9; // rax
  char *v10; // rbp
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD, LPCITEMIDLIST *, _QWORD))(**(_QWORD **)(a1 + 104) + 24LL))(
           *(_QWORD *)(a1 + 104),
           *(_QWORD *)(a1 + 144),
           0LL,
           a2,
           0LL,
           &pidl,
           0LL);
    if ( v6 >= 0 )
    {
      v7 = pidl;
      ID = ILFindLastID(pidl);
      if ( ID == v7 )
      {
        v6 = sub_18054C270(a1, (__int64)ID, a3);
      }
      else
      {
        v9 = (char *)ILCombine(*(LPCITEMIDLIST *)(a1 + 128), v7);
        v10 = v9;
        if ( v9 )
        {
          sub_18054C310(*(_QWORD *)(a1 + 144), v9, a3);
          CoTaskMemFree(v10);
        }
        else
        {
          v6 = -2147024882;
        }
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    if ( v6 )
    {
      *a3 = 0LL;
      return 1;
    }
  }
  return (unsigned int)v6;
}
