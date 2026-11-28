/*
 * XREFs of sub_180363E10 @ 0x180363E10
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_873 @ 0x1800BE3F0 (SHELL32_873.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180368200 @ 0x180368200 (sub_180368200.c)
 *     sub_1804A5070 @ 0x1804A5070 (sub_1804A5070.c)
 */

__int64 __fastcall sub_180363E10(__int64 a1, int a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rsi
  int v7; // ebx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  IShellFolder *psfParent; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = -1;
  v4 = a1 - 88;
  v7 = sub_180368200((int)a1 - 88, a2, (unsigned int)&stru_18061F0F8, (unsigned int)&psfParent, (__int64)&pv);
  if ( v7 >= 0 )
  {
    if ( (a3 & 0x20) == 0 && (unsigned int)sub_1804A5070(v4, psfParent, pv) )
    {
      v7 = SHELL32_757((__int64)psfParent, (__int64)pv, 1LL, pszPath, 0x104u);
      if ( v7 < 0 )
        goto LABEL_9;
      if ( PathFileExistsW(pszPath) )
      {
LABEL_8:
        v7 = SHELL32_873(psfParent, (LPCITEMIDLIST)pv, a3, a4);
        goto LABEL_9;
      }
      v7 = -2147024894;
    }
    if ( v7 >= 0 )
      goto LABEL_8;
LABEL_9:
    CoTaskMemFree(pv);
    ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  }
  return (unsigned int)v7;
}
