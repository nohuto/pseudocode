/*
 * XREFs of sub_180050D60 @ 0x180050D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_180049CBC @ 0x180049CBC (sub_180049CBC.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_4 @ 0x180050F88 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_4.c)
 *     sub_18005102C @ 0x18005102C (sub_18005102C.c)
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_180051160 @ 0x180051160 (sub_180051160.c)
 *     sub_180051374 @ 0x180051374 (sub_180051374.c)
 *     sub_180051B48 @ 0x180051B48 (sub_180051B48.c)
 *     sub_180051C20 @ 0x180051C20 (sub_180051C20.c)
 *     sub_180051CB0 @ 0x180051CB0 (sub_180051CB0.c)
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_18012EF38 @ 0x18012EF38 (sub_18012EF38.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_180412B7C @ 0x180412B7C (sub_180412B7C.c)
 *     sub_1804133D4 @ 0x1804133D4 (sub_1804133D4.c)
 *     sub_1804141F8 @ 0x1804141F8 (sub_1804141F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180050D60(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rbx
  const GUID *v4; // rax
  __int64 v5; // rdx
  int v6; // ebx
  unsigned int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+4Ch] [rbp-B4h]
  _QWORD v15[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v16; // [rsp+68h] [rbp-98h]
  __int64 v17; // [rsp+70h] [rbp-90h]
  unsigned int v18; // [rsp+78h] [rbp-88h] BYREF
  RTL_SRWLOCK v19; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v20[24]; // [rsp+88h] [rbp-78h] BYREF
  int v21; // [rsp+A0h] [rbp-60h]
  __int64 v22; // [rsp+B0h] [rbp-50h]
  _UNKNOWN *retaddr; // [rsp+1D8h] [rbp+D8h]

  sub_180051CB0(L"AppDefaults-Logon-UserProfileLoaded");
  sub_180051160(&v19, "DefaultAssociationsOnLoad");
  v19.Ptr = off_1805B4970;
  sub_18005102C(&v19);
  v3 = *(_DWORD **)(sub_180051094(v2, sub_18006BBA0) + 8);
  if ( *v3 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v12 = 0LL;
    v4 = (const GUID *)sub_18012174C(&v19);
    sub_18003CD74((__int64)v3, byte_180641777, (const GUID *)(v22 + 8), v4, (__int64)&v12, (__int64)&CurrentThreadId);
  }
  if ( !v21 )
    sub_180089370(v20);
  sub_180051C20();
  sub_180051B48(a1, 0LL);
  v6 = sub_1800C41E4(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\Shell\\Associations",
         L"FileAssociationsUpdateVersion",
         &v18);
  if ( v6 == -2147024894 )
  {
    v7 = 0;
    v18 = 0;
    v6 = 0;
  }
  else
  {
    v7 = v18;
  }
  if ( v6 >= 0 )
  {
    if ( v7 < 0x20 )
    {
      sub_18008567C(
        -2147483647LL,
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        L"FileAssociationsUpdateVersion",
        32LL);
      sub_1804133D4();
      v6 = sub_1804141F8();
      if ( v6 < 0 )
        goto LABEL_17;
      sub_180412B7C();
    }
    v17 = a1;
    v15[0] = retaddr;
    v15[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp";
    v15[2] = 0LL;
    v16 = 553;
    LOBYTE(v5) = 1;
    sub_180051374(&unk_180704390, v5);
    sub_180087AB0(&v13);
    v8 = sub_18012EF38();
    v6 = v8;
    if ( v8 < 0 )
      sub_180202C24((unsigned int)v8, &v13, 15815625LL, v15);
    if ( v13 )
      *(_DWORD *)(v13 + 16) = v14;
    LOBYTE(v9) = 1;
    sub_180051374(&unk_180704390, v9);
  }
LABEL_17:
  sub_180049CBC(&v19, v6);
  std::stringbuf::~stringbuf(&v19);
  return 0LL;
}
