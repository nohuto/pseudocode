/*
 * XREFs of sub_180292D80 @ 0x180292D80
 * Callers:
 *     sub_180156410 @ 0x180156410 (sub_180156410.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180295DEC @ 0x180295DEC (sub_180295DEC.c)
 *     sub_180596258 @ 0x180596258 (sub_180596258.c)
 *     sub_1805968F4 @ 0x1805968F4 (sub_1805968F4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180292D80(__int64 a1, IPropertyBag *a2)
{
  int v4; // ebx
  INT value; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]

  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  ppv = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  if ( PSPropertyBag_ReadInt(a2, L"SettingType", &value) >= 0
    && PSPropertyBag_ReadUnknown(a2, L"ConditionFilter", &stru_180619E58, &ppv) >= 0 )
  {
    *(_DWORD *)(a1 + 88) = value;
LABEL_7:
    v4 = sub_180295DEC(a1 - 8, ppv);
    goto LABEL_8;
  }
  *(_DWORD *)(a1 + 88) = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_180055200((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  sub_180055200((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v4 = sub_1805968F4(a2);
  if ( v4 >= 0 )
  {
    sub_18001757C((__int64 *)&ppv);
    v4 = sub_180596258(v11, v8, &ppv);
  }
  sub_180055200((__int64)&v8);
  sub_180055200((__int64)&v11);
  if ( v4 >= 0 )
    goto LABEL_7;
LABEL_8:
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v4;
}
