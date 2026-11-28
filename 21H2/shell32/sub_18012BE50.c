/*
 * XREFs of sub_18012BE50 @ 0x18012BE50
 * Callers:
 *     sub_18012BD34 @ 0x18012BD34 (sub_18012BD34.c)
 * Callees:
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_18006AA34 @ 0x18006AA34 (sub_18006AA34.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012BA64 @ 0x18012BA64 (sub_18012BA64.c)
 *     sub_18012BCF8 @ 0x18012BCF8 (sub_18012BCF8.c)
 *     sub_1802001D0 @ 0x1802001D0 (sub_1802001D0.c)
 *     sub_18020477C @ 0x18020477C (sub_18020477C.c)
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 *     SHILCreateFromPath @ 0x180297350 (SHILCreateFromPath.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
void __fastcall sub_18012BE50(__int64 *a1, HKEY a2, WCHAR *a3)
{
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  void *v8; // rcx
  HRESULT v9; // eax
  void *v10; // rcx
  HRESULT v11; // eax
  void *v12; // rcx
  void **v13; // rax
  void **v14; // rdx
  void *v15; // rcx
  void *v16; // r8
  char *v17; // rax
  __int64 v18; // rcx
  void **v19; // [rsp+30h] [rbp-498h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-490h] BYREF
  char v21; // [rsp+40h] [rbp-488h]
  char v22[32]; // [rsp+48h] [rbp-480h] BYREF
  void *v23; // [rsp+68h] [rbp-460h] BYREF
  void *v24; // [rsp+70h] [rbp-458h] BYREF
  void **v25; // [rsp+78h] [rbp-450h] BYREF
  WCHAR pszPath[264]; // [rsp+80h] [rbp-448h] BYREF
  WCHAR v27[264]; // [rsp+290h] [rbp-238h] BYREF
  void *retaddr; // [rsp+4C8h] [rbp+0h]

  v6 = sub_1800546DC(a2, a3, L"Source", 2u, pszPath, 0x104u);
  if ( v6 < 0 )
  {
    v7 = sub_18020477C(
           retaddr,
           120LL,
           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
           (unsigned int)v6);
    goto LABEL_12;
  }
  v7 = sub_1800546DC(a2, a3, L"Target", 2u, v27, 0x104u);
  v8 = retaddr;
  if ( v7 < 0 )
  {
LABEL_12:
    v9 = sub_18020477C(
           v8,
           123LL,
           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
           (unsigned int)v7);
    goto LABEL_13;
  }
  v24 = 0LL;
  v23 = 0LL;
  v19 = &v24;
  ppidl = 0LL;
  v21 = 1;
  v9 = SHILCreateFromPath(pszPath, &ppidl, 0LL);
  v10 = retaddr;
  if ( v9 < 0 )
  {
LABEL_13:
    v11 = sub_18020477C(
            v10,
            128LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
            (unsigned int)v9);
    goto LABEL_14;
  }
  sub_1802001D0(&v19);
  v19 = &v23;
  ppidl = 0LL;
  v21 = 1;
  v11 = SHILCreateFromPath(v27, &ppidl, 0LL);
  v12 = retaddr;
  if ( v11 < 0 )
  {
LABEL_14:
    sub_18020477C(
      v12,
      129LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\folder.cpp",
      (unsigned int)v11);
    __debugbreak();
    JUMPOUT(0x18012C09CLL);
  }
  sub_1802001D0(&v19);
  v13 = (void **)sub_1800B8AC0(0x10uLL);
  v14 = v13;
  if ( v13 )
  {
    *v13 = 0LL;
    v13[1] = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  v25 = v14;
  v15 = *v14;
  *v14 = v24;
  v24 = v15;
  v16 = v14[1];
  v14[1] = v23;
  v23 = v16;
  v17 = sub_180040440(v22, a3);
  sub_18012BA64(a1, (__int64)&v19, (__int64)v17, (__int64 *)&v25);
  unknown_libname_758(v22);
  if ( v25 )
    sub_18012BCF8(v18, v25);
  sub_18006AA34(&v23, 0LL);
  sub_18006AA34(&v24, 0LL);
}
