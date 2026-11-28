/*
 * XREFs of sub_180131010 @ 0x180131010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_18041CB6C @ 0x18041CB6C (sub_18041CB6C.c)
 *     sub_18041CEBC @ 0x18041CEBC (sub_18041CEBC.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall sub_180131010(__int64 a1, __int64 a2, IPropertyBag *a3)
{
  _QWORD *v5; // r15
  unsigned int v6; // edi
  int v7; // edx
  bool v8; // al
  unsigned __int8 v9; // al
  DWORD v11; // [rsp+30h] [rbp-49h] BYREF
  DWORD v12; // [rsp+34h] [rbp-45h] BYREF
  PWSTR value; // [rsp+38h] [rbp-41h] BYREF
  __int64 v14; // [rsp+40h] [rbp-39h]
  __int64 v15; // [rsp+48h] [rbp-31h]
  PWSTR v16; // [rsp+50h] [rbp-29h] BYREF
  __int64 v17; // [rsp+58h] [rbp-21h]
  __int64 v18; // [rsp+60h] [rbp-19h]
  PWSTR v19; // [rsp+68h] [rbp-11h] BYREF
  __int64 v20; // [rsp+70h] [rbp-9h]
  __int64 v21; // [rsp+78h] [rbp-1h]
  PWSTR v22; // [rsp+80h] [rbp+7h] BYREF
  __int64 v23; // [rsp+88h] [rbp+Fh]
  __int64 v24; // [rsp+90h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v5 = (_QWORD *)(a1 + 152);
  sub_180055200(a1 + 152);
  sub_180055200(a1 + 176);
  sub_180055200(a1 + 200);
  sub_180055200(a1 + 224);
  v6 = 0;
  value = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( a3 )
  {
    sub_180055200((__int64)&value);
    v14 = -1LL;
    v15 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"EdgeUri", &value);
    sub_180055200((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"contentId", &v22);
    sub_180055200((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"itemPath", &v19);
    sub_180055200((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"action", &v16);
    PSPropertyBag_ReadDWORD(a3, L"interaction", (DWORD *)(a1 + 248));
    sub_180132154(
      "LaunchSpotlightHotspotHandler::Initialize contentId=%ws itemPath=%ws action=%ws interaction=%d edgeUI=%ws",
      v22,
      v19,
      v16,
      *(_DWORD *)(a1 + 248),
      value);
    if ( v22 && *v22 )
      sub_18041CB6C(a1 + 176, &v22);
    if ( v19 && *v19 )
      sub_18041CB6C(a1 + 200, &v19);
    if ( v16 && *v16 )
      sub_18041CB6C(a1 + 224, &v16);
    v11 = 0;
    PSPropertyBag_ReadDWORD(a3, L"next", &v11);
    *(_BYTE *)(a1 + 253) = v11 != 0;
    v12 = 0;
    PSPropertyBag_ReadDWORD(a3, L"interactiondisabled", &v12);
    v8 = v12 != 0;
    *(_BYTE *)(a1 + 254) = v12 != 0;
    sub_180132154(
      "LaunchSpotlightHotspotHandler::Initialize next=%d interactiondisabled=%d",
      *(unsigned __int8 *)(a1 + 253),
      v8);
    if ( value && *value && lstrcmpW(value, L"iriscreative") )
    {
      *(_BYTE *)(a1 + 252) = 0;
      sub_18041CEBC(&value);
      if ( !value || !*value )
      {
        v7 = 253;
        goto LABEL_19;
      }
      sub_18041CB6C(v5, &value);
      v9 = *(_BYTE *)(a1 + 252);
    }
    else
    {
      v9 = 1;
      *(_BYTE *)(a1 + 252) = 1;
    }
    sub_180132154("LaunchSpotlightHotspotHandler::Initialize m_isCloudContent=%d m_edgeUri=%ws", v9, *v5);
    goto LABEL_22;
  }
  v7 = 204;
LABEL_19:
  v6 = -2147024809;
  sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\launchspotlighthotspothandler.cpp", -2147024809);
LABEL_22:
  sub_180055200((__int64)&v16);
  sub_180055200((__int64)&v19);
  sub_180055200((__int64)&v22);
  sub_180055200((__int64)&value);
  return v6;
}
