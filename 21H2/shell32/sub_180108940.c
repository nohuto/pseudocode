/*
 * XREFs of sub_180108940 @ 0x180108940
 * Callers:
 *     sub_180108848 @ 0x180108848 (sub_180108848.c)
 *     sub_18037427C @ 0x18037427C (sub_18037427C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802D83D0 @ 0x1802D83D0 (sub_1802D83D0.c)
 */

__int64 __fastcall sub_180108940(const WCHAR *a1, const DEVPROPKEY *a2, __int64 a3, bool *a4)
{
  CONFIGRET Device_Interface_PropertyW; // eax
  __int64 v9; // rdx
  const char *v10; // rax
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h]
  const WCHAR *v13; // [rsp+38h] [rbp-40h]
  BYTE v14[4]; // [rsp+40h] [rbp-38h] BYREF
  ULONG v15; // [rsp+44h] [rbp-34h] BYREF
  DEVPROPTYPE v16; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0;
  v14[0] = 0;
  v15 = 1;
  Device_Interface_PropertyW = CM_Get_Device_Interface_PropertyW(a1, a2, &v16, v14, &v15, 0);
  if ( Device_Interface_PropertyW )
  {
    if ( Device_Interface_PropertyW == 37 )
      return 0LL;
    v13 = a1;
    v9 = 1979LL;
    v12 = a3;
    LODWORD(v11) = Device_Interface_PropertyW;
    v10 = "CM_Get_Device_Interface_Property failed, queryResult: %08x, propertyId: %ls, deviceInterface: %ls";
  }
  else
  {
    if ( v16 == 17 )
    {
      *a4 = v14[0] == 0xFF;
      return 0LL;
    }
    v13 = a1;
    v9 = 1974LL;
    v12 = a3;
    LODWORD(v11) = v16;
    v10 = "Unexpected Property Type, propertyType: %08x, propertyId: %ls, deviceInterface: %ls";
  }
  sub_1802D83D0(
    retaddr,
    v9,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    2147500037LL,
    v10,
    v11,
    v12,
    v13);
  return 2147500037LL;
}
