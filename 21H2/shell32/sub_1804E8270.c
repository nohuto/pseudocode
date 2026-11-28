/*
 * XREFs of sub_1804E8270 @ 0x1804E8270
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804ED5A8 @ 0x1804ED5A8 (sub_1804ED5A8.c)
 */

__int64 __fastcall sub_1804E8270(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        HRESULT a7,
        IUnknown *punk)
{
  HRESULT v8; // edi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  v8 = a7;
  if ( a7 >= 0 )
  {
    if ( a1[11] )
    {
      if ( a1[12] )
      {
        if ( a1[13] )
        {
          if ( punk )
          {
            v8 = SHGetIDListFromObject(punk, &ppidl);
            if ( v8 >= 0 )
            {
              v8 = sub_1804ED5A8(
                     a1 - 5,
                     a1[11],
                     ppidl,
                     (*(_DWORD *)(a1[13] + 16LL) & 8) == 0,
                     *(_QWORD *)(a1[12] + 56LL));
              CoTaskMemFree(ppidl);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
