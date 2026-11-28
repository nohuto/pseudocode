/*
 * XREFs of sub_18045CCD0 @ 0x18045CCD0
 * Callers:
 *     sub_18006A130 @ 0x18006A130 (sub_18006A130.c)
 * Callees:
 *     sub_18001FA5C @ 0x18001FA5C (sub_18001FA5C.c)
 *     sub_18004CDDC @ 0x18004CDDC (sub_18004CDDC.c)
 *     sub_18004F9F8 @ 0x18004F9F8 (sub_18004F9F8.c)
 *     sub_18005AA0C @ 0x18005AA0C (sub_18005AA0C.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800A0610 @ 0x1800A0610 (sub_1800A0610.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     sub_180248188 @ 0x180248188 (sub_180248188.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045CCD0(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rbx
  __int64 v4; // r12
  int ExtensionProgIds; // eax
  int v6; // edi
  int v7; // edx
  char v8; // r15
  void *v9; // rax
  void *v10; // r14
  int v11; // edx
  int v12; // eax
  const WCHAR *v13; // rdi
  int v14; // eax
  unsigned int v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v19; // [rsp+48h] [rbp-28h] BYREF
  DWORD pulDeviceFamily; // [rsp+50h] [rbp-20h] BYREF
  int v21; // [rsp+54h] [rbp-1Ch] BYREF
  void *v22; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  v3 = 0LL;
  v19 = 0LL;
  v4 = 0LL;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 5 && pulDeviceFamily != 10 )
  {
    ExtensionProgIds = sub_18004CDDC((void **)&v19);
    v6 = ExtensionProgIds;
    if ( ExtensionProgIds < 0 )
    {
      v7 = 108;
LABEL_5:
      sub_1800D1940(
        (int)retaddr,
        v7,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        ExtensionProgIds);
      goto LABEL_6;
    }
    v3 = v19;
    v4 = *v19;
  }
  v21 = 10;
  v17 = 0;
  ExtensionProgIds = GetExtensionProgIds(v4, L"windows.protocol", a1, &v17, 0LL);
  v6 = ExtensionProgIds;
  if ( ExtensionProgIds < 0 )
  {
    v7 = 114;
    goto LABEL_5;
  }
  v8 = 1;
  if ( v17 <= 1 )
  {
LABEL_25:
    if ( v3 )
      sub_18011498C(v3);
    v6 = 0;
    goto LABEL_28;
  }
  v9 = sub_180114E20(saturated_mul(v17, 2uLL));
  v10 = v9;
  v22 = v9;
  if ( !v9 )
  {
    v6 = -2147024882;
    v11 = 119;
LABEL_13:
    sub_1800D1940(
      (int)retaddr,
      v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      v6);
    sub_180248188(&v22);
    sub_18001FA5C((void **)&v19, 0LL);
    goto LABEL_29;
  }
  v12 = GetExtensionProgIds(v4, L"windows.protocol", a1, &v17, v9);
  v6 = v12;
  if ( v12 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      120,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      v12);
    sub_180248188(&v22);
    goto LABEL_6;
  }
  v18 = 0LL;
  v13 = (const WCHAR *)o_wcstok_s(v10, &v21, &v18);
  if ( !v13 )
  {
    v6 = -2147418113;
    v11 = 124;
    goto LABEL_13;
  }
  while ( !sub_18004F9F8((__int64)v13) )
  {
LABEL_23:
    v13 = (const WCHAR *)o_wcstok_s(0LL, &v21, &v18);
    if ( !v13 )
    {
      sub_180069DF0(v10);
      goto LABEL_25;
    }
  }
  if ( !v8 )
  {
    sub_18005AA0C(a2, v13);
    goto LABEL_23;
  }
  v14 = sub_1800A0610((__int64)a2, v13);
  v6 = v14;
  if ( v14 >= 0 )
  {
    v8 = 0;
    goto LABEL_23;
  }
  sub_1800D1940(
    (int)retaddr,
    133,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    v14);
  sub_180069DF0(v10);
LABEL_6:
  sub_18001FA5C((void **)&v19, 0LL);
LABEL_28:
  if ( v6 >= 0 )
    return 0LL;
LABEL_29:
  sub_1800D1940(
    (int)retaddr,
    95,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    v6);
  return (unsigned int)v6;
}
