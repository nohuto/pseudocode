/*
 * XREFs of sub_180531E64 @ 0x180531E64
 * Callers:
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_180017CDC @ 0x180017CDC (sub_180017CDC.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801217F0 @ 0x1801217F0 (sub_1801217F0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180531E64(IUnknown *a1, __int64 a2, const ITEMIDLIST *a3, void **a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF
  LPCITEMIDLIST v12; // [rsp+58h] [rbp+20h] BYREF

  pidl = a3;
  *a4 = 0LL;
  v12 = 0LL;
  v5 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    pidl = 0LL;
    v7 = sub_180017CDC((ITEMIDLIST *)v12, &pidl, 1);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemFromIDList(pidl, &riid, a4);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v8 = 265;
    }
    else
    {
      v8 = 263;
    }
    sub_1800D1940((int)retaddr, v8, (int)"onecoreuap\\shell\\lib\\idllib.cpp", v7);
LABEL_9:
    sub_1801217F0((void **)&pidl);
    goto LABEL_10;
  }
  sub_1800D1940((int)retaddr, 261, (int)"onecoreuap\\shell\\lib\\idllib.cpp", v5);
LABEL_10:
  sub_1801217F0((void **)&v12);
  return v6;
}
