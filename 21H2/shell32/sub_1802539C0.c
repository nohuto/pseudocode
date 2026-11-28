/*
 * XREFs of sub_1802539C0 @ 0x1802539C0
 * Callers:
 *     sub_180252200 @ 0x180252200 (sub_180252200.c)
 *     pfn @ 0x1803443A0 (pfn.c)
 *     sub_18047A0F0 @ 0x18047A0F0 (sub_18047A0F0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180255240 @ 0x180255240 (sub_180255240.c)
 */

__int64 __fastcall sub_1802539C0(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF

  v7 = SHGetIDListFromObject(a2, &ppidl);
  if ( v7 >= 0 )
  {
    v7 = sub_180255240(a1, ppidl, a3, a4);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v7;
}
