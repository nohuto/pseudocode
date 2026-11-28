/*
 * XREFs of sub_18021A4BC @ 0x18021A4BC
 * Callers:
 *     sub_1802178C0 @ 0x1802178C0 (sub_1802178C0.c)
 *     sub_180219FE0 @ 0x180219FE0 (sub_180219FE0.c)
 *     sub_18021A820 @ 0x18021A820 (sub_18021A820.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 * Callees:
 *     sub_18001A904 @ 0x18001A904 (sub_18001A904.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800D87AC @ 0x1800D87AC (sub_1800D87AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180539848 @ 0x180539848 (sub_180539848.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18021A4BC(__int64 a1, IUnknown *a2, _OWORD *a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  HRESULT v8; // ebx
  __int64 v9; // rdx
  LPITEMIDLIST v10; // rcx
  int v12; // [rsp+28h] [rbp-50h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-38h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-28h] BYREF

  *a6 = 0LL;
  ppidl = 0LL;
  v8 = SHGetIDListFromObject(a2, &ppidl);
  if ( v8 >= 0 )
  {
    *(_OWORD *)punk = *a3;
    v8 = sub_180539848(ppidl, hInstance, v12, (__int64)a6);
    if ( v8 >= 0 )
    {
      punk[0] = 0LL;
      if ( (int)sub_1800D87AC(*(IUnknown **)(a1 + 728), v9, 0LL, punk) >= 0 )
        IUnknown_Set((IUnknown **)(a1 + 1104), punk[0]);
      sub_18001A904((__int64 *)punk);
    }
  }
  v10 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v10);
  return (unsigned int)v8;
}
