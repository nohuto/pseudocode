/*
 * XREFs of SHHandleUpdateImage @ 0x1802A3C70
 * Callers:
 *     sub_18008CC14 @ 0x18008CC14 (sub_18008CC14.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_180563BF4 @ 0x180563BF4 (sub_180563BF4.c)
 *     sub_180574C30 @ 0x180574C30 (sub_180574C30.c)
 * Callees:
 *     sub_1800828D8 @ 0x1800828D8 (sub_1800828D8.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E9A14 @ 0x1801E9A14 (sub_1801E9A14.c)
 */

int __stdcall SHHandleUpdateImage(LPCITEMIDLIST pidlExtra)
{
  int v3; // esi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( !pidlExtra )
    return -1;
  if ( *(_DWORD *)pidlExtra[4].mkid.abID == GetCurrentProcessId() )
    return *(_DWORD *)&pidlExtra[2].mkid.cb;
  v3 = -1;
  sub_180098770(&pv, (char *)&pidlExtra[6], 0xFFFFFFFFFFFFFFFFuLL);
  if ( pv )
  {
    v3 = sub_1800828D8((__int64)pv, *(_DWORD *)pidlExtra->mkid.abID, *(_DWORD *)((char *)&pidlExtra[3].mkid.cb + 1));
    CoTaskMemFree(pv);
  }
  else
  {
    sub_1801E9A14(
      (int)retaddr,
      7371,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      0x8007000E);
  }
  return v3;
}
