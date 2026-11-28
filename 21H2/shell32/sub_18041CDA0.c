/*
 * XREFs of sub_18041CDA0 @ 0x18041CDA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18041CB6C @ 0x18041CB6C (sub_18041CB6C.c)
 *     sub_18041CEBC @ 0x18041CEBC (sub_18041CEBC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041CDA0(__int64 a1, __int64 a2, IPropertyBag *a3)
{
  _QWORD *v4; // rsi
  unsigned int v5; // edi
  HRESULT v6; // eax
  int v7; // ebx
  int v8; // r9d
  int v9; // edx
  WCHAR *v10; // rbx
  PWSTR value; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]

  v4 = (_QWORD *)(a1 + 144);
  sub_180055200(a1 + 144);
  v5 = 0;
  value = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  sub_180055200((__int64)&value);
  v13 = -1LL;
  v14 = -1LL;
  v6 = PSPropertyBag_ReadStrAlloc(a3, L"SettingsUri", &value);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 65;
LABEL_10:
    sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\launchsettingspagehandler.cpp", v8);
    v5 = v7;
    goto LABEL_11;
  }
  if ( !value || !*value )
  {
    v9 = 68;
    goto LABEL_9;
  }
  sub_18041CEBC(&value);
  v10 = value;
  if ( StrStrW_0(value, L"ms-settings:") != v10 )
  {
    v9 = 70;
LABEL_9:
    v7 = -2147024809;
    v8 = -2147024809;
    goto LABEL_10;
  }
  sub_18041CB6C(v4, (__int64 *)&value);
LABEL_11:
  sub_180055200((__int64)&value);
  return v5;
}
