/*
 * XREFs of sub_1800CF630 @ 0x1800CF630
 * Callers:
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     sub_1800CF6A0 @ 0x1800CF6A0 (sub_1800CF6A0.c)
 *     sub_180105110 @ 0x180105110 (sub_180105110.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800CF630(__int64 a1, IUnknown *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 *v6; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  if ( (sub_1800CF6A0(a1) & 0x22) == 0 && SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    v6 = sub_180092F10(*(unsigned __int16 **)(a1 + 720), &ppidl->mkid.cb, 0);
    if ( v6 && *v6 && (int)sub_18004BD04(v6, (__int64 *)&pv) >= 0 )
    {
      v4 = sub_180105110(a1, pv, 1073741853LL);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(ppidl);
  }
  return v4;
}
