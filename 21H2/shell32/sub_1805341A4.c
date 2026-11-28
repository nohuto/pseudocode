/*
 * XREFs of sub_1805341A4 @ 0x1805341A4
 * Callers:
 *     sub_180534420 @ 0x180534420 (sub_180534420.c)
 *     sub_180534520 @ 0x180534520 (sub_180534520.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     sub_1802353C0 @ 0x1802353C0 (sub_1802353C0.c)
 */

__int64 __fastcall sub_1805341A4(IUnknown *a1, char *a2, unsigned int a3, __int64 *a4, LPITEMIDLIST ppidl)
{
  LPITEMIDLIST v5; // r14
  LPITEMIDLIST v6; // rbx
  int v9; // eax
  signed int v10; // edi
  unsigned int v11; // esi
  LPITEMIDLIST ID; // rax
  __int64 v13; // rdx
  void *v14; // rbp
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v5 = ppidl;
  v6 = 0LL;
  *(_QWORD *)&ppidl->mkid.cb = 0LL;
  if ( a1 )
    v9 = SHGetIDListFromObject(a1, &ppidl);
  else
    v9 = sub_1800358A8(a2, &ppidl);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = 0;
    do
    {
      if ( v11 > a3 )
        break;
      ID = ILFindLastID(ppidl);
      v10 = sub_18004BD04(&ID->mkid.cb, (__int64 *)&pv);
      if ( v10 >= 0 )
      {
        v14 = pv;
        v10 = sub_1802353C0(a4, v13, (__int64)pv);
        if ( v10 >= 0 )
        {
          v14 = 0LL;
          pv = 0LL;
          v10 = !ILRemoveLastID(ppidl) ? 0x80004005 : 0;
        }
        CoTaskMemFree(v14);
      }
      ++v11;
    }
    while ( v10 >= 0 );
    if ( v10 < 0 )
    {
      v6 = ppidl;
    }
    else
    {
      *(_QWORD *)&v5->mkid.cb = ppidl;
      ppidl = 0LL;
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)v10;
}
