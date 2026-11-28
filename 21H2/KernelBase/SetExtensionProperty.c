/*
 * XREFs of SetExtensionProperty @ 0x180084540
 * Callers:
 *     SetProtocolProperty @ 0x180084510 (SetProtocolProperty.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180033660 (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180034340 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x180084AB0 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180084B38 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     GetExtensionRegPath @ 0x180084FC4 (GetExtensionRegPath.c)
 *     VerifyExtension @ 0x180085110 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180085184 (GetNormalizedExtensionCategory.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

__int64 __fastcall SetExtensionProperty(
        WCHAR *lpString1,
        LPCWCH a2,
        __int64 a3,
        _WORD *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  const WCHAR *NormalizedExtensionCategory; // r15
  int v10; // edx
  int v11; // eax
  int ExtensionRegPath; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // r9d
  __int64 v17; // rdx
  __int64 v18; // rdx
  struct _SECURITY_ATTRIBUTES *v19; // [rsp+28h] [rbp-D8h]
  unsigned int *v20; // [rsp+30h] [rbp-D0h]
  unsigned int v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+60h] [rbp-A0h]
  _DWORD v26[60]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  NormalizedExtensionCategory = (const WCHAR *)GetNormalizedExtensionCategory(a3);
  if ( !lpString1
    || (memset_0(v26, 0, sizeof(v26)),
        v21 = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v10,
                        &v21,
                        v26)) )
  {
    v17 = 125LL;
    goto LABEL_34;
  }
  if ( !a2
    || (v22 = 0,
        v21 = 0,
        v11 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
                a2,
                &v22,
                0LL,
                &v21,
                0LL),
        v11 != 122)
    && v11 )
  {
    v17 = 126LL;
    goto LABEL_34;
  }
  if ( !(unsigned __int8)VerifyExtension(NormalizedExtensionCategory) )
  {
    v17 = 127LL;
LABEL_34:
    v13 = -2147024809;
    goto LABEL_35;
  }
  if ( !a4 )
  {
    v13 = -2147467261;
    v17 = 128LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)v13);
    return v13;
  }
  if ( !*a4 )
  {
    v17 = 129LL;
    goto LABEL_34;
  }
  if ( !a5 )
  {
    v13 = -2147467261;
    v17 = 130LL;
    goto LABEL_35;
  }
  if ( !*a5 )
  {
    v17 = 131LL;
    goto LABEL_34;
  }
  if ( !a6 )
  {
    v13 = -2147467261;
    v17 = 132LL;
    goto LABEL_35;
  }
  v25 = 0;
  *(_OWORD *)P = 0LL;
  ExtensionRegPath = GetExtensionRegPath(lpString1, a2, NormalizedExtensionCategory, a4);
  v13 = ExtensionRegPath;
  if ( ExtensionRegPath >= 0 )
  {
    hKey = 0LL;
    v14 = Common::RegistryKey::Create(
            (Common::RegistryKey *)&hKey,
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)P[1],
            0x20106u,
            (unsigned int)P,
            v19,
            v20);
    v13 = v14;
    if ( v14 < 0 )
    {
      v18 = 138LL;
    }
    else
    {
      v14 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, a5, a6, v15);
      v13 = v14;
      if ( v14 >= 0 )
      {
        v13 = 0;
        goto LABEL_15;
      }
      v18 = 139LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)v14);
LABEL_15:
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x87,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)(unsigned int)ExtensionRegPath);
LABEL_17:
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  return v13;
}
