/*
 * XREFs of sub_180017CDC @ 0x180017CDC
 * Callers:
 *     sub_180017BC4 @ 0x180017BC4 (sub_180017BC4.c)
 *     SHBrowseForFolderA @ 0x1802ADC60 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802ADE90 (SHBrowseForFolderW.c)
 *     sub_1804EAD24 @ 0x1804EAD24 (sub_1804EAD24.c)
 *     sub_1804EBB4C @ 0x1804EBB4C (sub_1804EBB4C.c)
 *     sub_180531E64 @ 0x180531E64 (sub_180531E64.c)
 * Callees:
 *     sub_180017DE0 @ 0x180017DE0 (sub_180017DE0.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801217F0 @ 0x1801217F0 (sub_1801217F0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180531AA8 @ 0x180531AA8 (sub_180531AA8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180017CDC(ITEMIDLIST *pidl, _QWORD *a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  LPVOID v9; // rbx
  __int64 v11; // rdx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  int v14; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v15[1] = -2LL;
  *a2 = 0LL;
  pv = 0LL;
  v6 = sub_1800358A8(pidl);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800D1940(retaddr, 200LL, "onecoreuap\\shell\\lib\\idllib.cpp", (unsigned int)v6);
    goto LABEL_10;
  }
  ppv = 0LL;
  sub_180018090(&ppv);
  v8 = SHCreateItemFromIDList(pidl, &riid, &ppv);
  v7 = v8;
  if ( v8 < 0 )
  {
    v11 = 203LL;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 536936448LL, &v14);
    v7 = v8;
    if ( v8 >= 0 )
    {
      if ( (v14 & 0x20000000) != 0 || a3 && ((v14 & 0x10000) != 0 || (unsigned __int8)sub_180531AA8(ppv)) )
      {
        v15[0] = 0LL;
        if ( (int)sub_180017DE0(ppv, v15) >= 0 )
        {
          v9 = (LPVOID)v15[0];
          v15[0] = 0LL;
          CoTaskMemFree(pv);
        }
        else
        {
          v9 = pv;
        }
        sub_1801217F0(v15);
      }
      else
      {
        v9 = pv;
      }
      pv = 0LL;
      *a2 = v9;
      v7 = 0;
      goto LABEL_9;
    }
    v11 = 213LL;
  }
  sub_1800D1940(retaddr, v11, "onecoreuap\\shell\\lib\\idllib.cpp", (unsigned int)v8);
LABEL_9:
  sub_180018090(&ppv);
LABEL_10:
  sub_1801217F0(&pv);
  return v7;
}
