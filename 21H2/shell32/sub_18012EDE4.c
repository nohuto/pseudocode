/*
 * XREFs of sub_18012EDE4 @ 0x18012EDE4
 * Callers:
 *     sub_180066010 @ 0x180066010 (sub_180066010.c)
 * Callees:
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18012EDE4(HSTRING ***a1)
{
  int Policy; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // edx
  HSTRING_HEADER *v6; // rax
  const WCHAR *v8; // [rsp+20h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-58h] BYREF
  __int64 v10; // [rsp+48h] [rbp-38h] BYREF
  LPVOID v11[3]; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v12[4]; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  v10 = 0LL;
  v12[0] = 1;
  v12[1] = 2;
  Policy = PolicyManager_GetPolicy(L"ApplicationDefaults", L"DefaultAssociationsConfiguration", v12, &v10);
  v3 = Policy;
  if ( Policy >= 0 )
  {
    memset(v11, 0, sizeof(v11));
    if ( *(_DWORD *)(v10 + 8) == 2 )
    {
      v4 = sub_1800C69B8(v11, *(_QWORD *)(v10 + 16), 0xFFFFFFFFFFFFFFFFuLL);
      v3 = v4;
      if ( v4 < 0 )
      {
        v5 = 697;
LABEL_10:
        sub_1800D1940(
          (int)retaddr,
          v5,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          v4);
LABEL_12:
        sub_180055200((__int64)v11);
        return v3;
      }
      if ( v11[0] )
      {
        if ( *(_WORD *)v11[0] )
        {
          v8 = (const WCHAR *)v11[0];
          v6 = sub_18004FAD4(&hstringHeader, &v8);
          v4 = WindowsDuplicateString((HSTRING)v6[1].Reserved.Reserved1, **a1);
          v3 = v4;
          if ( v4 < 0 )
          {
            v5 = 700;
            goto LABEL_10;
          }
        }
      }
    }
    v3 = 0;
    goto LABEL_12;
  }
  sub_1800D1940(
    (int)retaddr,
    692,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    Policy);
  return v3;
}
