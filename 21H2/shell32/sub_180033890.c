/*
 * XREFs of sub_180033890 @ 0x180033890
 * Callers:
 *     sub_1800337B0 @ 0x1800337B0 (sub_1800337B0.c)
 *     sub_1800F017C @ 0x1800F017C (sub_1800F017C.c)
 *     sub_18029B99C @ 0x18029B99C (sub_18029B99C.c)
 *     sub_1802AA08C @ 0x1802AA08C (sub_1802AA08C.c)
 *     sub_1804A3F6C @ 0x1804A3F6C (sub_1804A3F6C.c)
 *     sub_1805237F0 @ 0x1805237F0 (sub_1805237F0.c)
 *     sub_180524070 @ 0x180524070 (sub_180524070.c)
 *     sub_180561660 @ 0x180561660 (sub_180561660.c)
 * Callees:
 *     sub_180033928 @ 0x180033928 (sub_180033928.c)
 *     sub_1800359A4 @ 0x1800359A4 (sub_1800359A4.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029E838 @ 0x18029E838 (sub_18029E838.c)
 *     sub_18029E978 @ 0x18029E978 (sub_18029E978.c)
 */

__int64 __fastcall sub_180033890(int a1, IUnknown *a2, unsigned int a3, __int64 a4)
{
  __int64 v8; // r8
  char v9; // bl
  int v11; // ebx
  __int64 v13; // r8
  int v14; // eax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF

  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 && (v9 = sub_1800359A4(ppidl), CoTaskMemFree(ppidl), v9) )
  {
    v11 = sub_18029E838(a2, a3, v8, &ppidl);
    if ( v11 >= 0 )
    {
      if ( a1 == 1 )
        v14 = (**(__int64 (__fastcall ***)(LPITEMIDLIST, const IID *, __int64))&ppidl->mkid.cb)(ppidl, &riid, a4);
      else
        v14 = sub_18029E978(ppidl, a3, v13, a4);
      v11 = v14;
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
  }
  else if ( a1 == 1 )
  {
    return (unsigned int)sub_180033928(a2, a3, v8, a4);
  }
  else
  {
    return (unsigned int)sub_18029E978(a2, a3, v8, a4);
  }
  return (unsigned int)v11;
}
