/*
 * XREFs of sub_1802A4684 @ 0x1802A4684
 * Callers:
 *     sub_1802A53A4 @ 0x1802A53A4 (sub_1802A53A4.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A45C8 @ 0x1802A45C8 (sub_1802A45C8.c)
 */

__int64 __fastcall sub_1802A4684(_QWORD *a1, __int128 *a2, IUnknown *a3)
{
  int v5; // ebx
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-28h] BYREF

  v5 = SHGetIDListFromObject(a3, &ppidl);
  if ( v5 >= 0 )
  {
    v6 = *((_DWORD *)a2 + 4);
    v8 = *a2;
    v9 = v6;
    v5 = sub_1802A45C8(a1, (__int64)&v8, ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
