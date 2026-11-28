/*
 * XREFs of sub_1802692F4 @ 0x1802692F4
 * Callers:
 *     sub_1802710E4 @ 0x1802710E4 (sub_1802710E4.c)
 * Callees:
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     SHELL32_873 @ 0x1800BE3F0 (SHELL32_873.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805336F0 @ 0x1805336F0 (sub_1805336F0.c)
 */

__int64 __fastcall sub_1802692F4(__int64 a1, IUnknown *a2)
{
  KNOWNFOLDERID *v3; // rcx
  int v5; // ebx
  int v6; // eax
  IShellFolder *psfParent; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int CachedImageIndexW; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v13[264]; // [rsp+270h] [rbp+170h] BYREF

  v3 = (KNOWNFOLDERID *)(a1 + 72);
  *v3 = stru_180617480;
  v5 = SHGetKnownFolderItem_0(v3, KF_FLAG_DONT_VERIFY, 0LL, &riid, &ppv);
  if ( v5 >= 0 )
  {
    v5 = sub_180081AB4(
           (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))ppv,
           (__int64)&stru_18061F0F8,
           &psfParent,
           &pv);
    if ( v5 >= 0 )
    {
      v6 = SHELL32_873(psfParent, (LPCITEMIDLIST)pv, 0x20u, &CachedImageIndexW);
      v5 = v6;
      if ( v6 < 0 || v6 == 1 )
      {
        CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -109, 0);
        v5 = 0;
      }
      if ( v5 >= 0 )
      {
        v5 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 32));
        if ( v5 >= 0 )
        {
          LoadStringW(hInstance, 0x2400u, Buffer, 260);
          LoadStringW(hInstance, 0x5B38u, v13, 260);
          v5 = sub_1805336F0(a1, 3LL, CachedImageIndexW, Buffer, Buffer, v13, 0LL);
        }
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
