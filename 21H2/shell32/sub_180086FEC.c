/*
 * XREFs of sub_180086FEC @ 0x180086FEC
 * Callers:
 *     sub_180029BA4 @ 0x180029BA4 (sub_180029BA4.c)
 *     sub_1800882C0 @ 0x1800882C0 (sub_1800882C0.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18009F8C4 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_18024BBB0 @ 0x18024BBB0 (sub_18024BBB0.c)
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
__int64 __fastcall sub_180086FEC(const WCHAR *a1, _QWORD *a2)
{
  __int64 *v3; // rbx
  __int64 v4; // r12
  int ExtensionProgIds; // eax
  unsigned int v6; // edi
  char v7; // r15
  __int64 v9; // rax
  __int64 v10; // rax
  void *v11; // r14
  int v12; // eax
  const WCHAR *v13; // rdi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned int v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v20; // [rsp+48h] [rbp-28h] BYREF
  DWORD pulDeviceFamily; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  if ( !StrCmpICW(a1, L".") )
    return 2147943555LL;
  v3 = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 5 && pulDeviceFamily != 10 )
  {
    ExtensionProgIds = sub_18004CDDC((void **)&v20);
    v6 = ExtensionProgIds;
    if ( ExtensionProgIds < 0 )
    {
      v15 = 108LL;
LABEL_28:
      sub_1800D1940(
        retaddr,
        v15,
        "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (unsigned int)ExtensionProgIds);
      goto LABEL_30;
    }
    v3 = v20;
    v4 = *v20;
  }
  v22 = 10;
  v18 = 0;
  ExtensionProgIds = GetExtensionProgIds(v4, L"windows.fileTypeAssociation", a1, &v18, 0LL);
  v6 = ExtensionProgIds;
  if ( ExtensionProgIds < 0 )
  {
    v15 = 114LL;
    goto LABEL_28;
  }
  v7 = 1;
  if ( v18 <= 1 )
  {
LABEL_8:
    if ( v3 )
      sub_18011498C(v3);
    v6 = 0;
    goto LABEL_11;
  }
  v9 = 2LL * v18;
  if ( !is_mul_ok(v18, 2uLL) )
    v9 = -1LL;
  v10 = sub_180114E20(v9, &unk_180704D38);
  v11 = (void *)v10;
  v23 = v10;
  if ( v10 )
  {
    v12 = GetExtensionProgIds(v4, L"windows.fileTypeAssociation", a1, &v18, v10);
    v6 = v12;
    if ( v12 < 0 )
    {
      sub_1800D1940(
        retaddr,
        120LL,
        "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (unsigned int)v12);
      sub_180248188(&v23);
LABEL_30:
      sub_18001FA5C((void **)&v20, 0LL);
LABEL_11:
      if ( (v6 & 0x80000000) == 0 )
        return 0LL;
      goto LABEL_34;
    }
    v19 = 0LL;
    v13 = (const WCHAR *)o_wcstok_s(v11, &v22, &v19);
    if ( v13 )
    {
      while ( 1 )
      {
        if ( sub_18004F9F8((__int64)v13) )
        {
          if ( v7 )
          {
            v14 = sub_1800A0610(a2, v13);
            v6 = v14;
            if ( v14 < 0 )
            {
              sub_1800D1940(
                retaddr,
                133LL,
                "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
                (unsigned int)v14);
              sub_180069DF0(v11);
              goto LABEL_30;
            }
            v7 = 0;
          }
          else
          {
            sub_18005AA0C(a2, v13);
          }
        }
        v13 = (const WCHAR *)o_wcstok_s(0LL, &v22, &v19);
        if ( !v13 )
        {
          sub_180069DF0(v11);
          goto LABEL_8;
        }
      }
    }
    v6 = -2147418113;
    v16 = 124LL;
  }
  else
  {
    v6 = -2147024882;
    v16 = 119LL;
  }
  sub_1800D1940(retaddr, v16, "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h", v6);
  sub_180248188(&v23);
  sub_18001FA5C((void **)&v20, 0LL);
LABEL_34:
  sub_1800D1940(
    retaddr,
    188LL,
    "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    v6);
  return v6;
}
