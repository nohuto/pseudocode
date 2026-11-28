/*
 * XREFs of _lambda_9be13682c2e699f052e997bfb40691c4_::operator() @ 0x10149134
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x101493D0 (Windows--Internal--COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__W_ea_101493D0.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?CheckIfPackageIsInstalled@Common@ClickNoteAppPackagingHelpers@@YGJPBGPA_N@Z @ 0x10352C00 (-CheckIfPackageIsInstalled@Common@ClickNoteAppPackagingHelpers@@YGJPBGPA_N@Z.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YGJPBG@Z @ 0x10352CC0 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YGJPBG@Z.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YGJPBG0@Z @ 0x10352DA2 (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YGJPBG0@.c)
 */

int __thiscall lambda_9be13682c2e699f052e997bfb40691c4_::operator()(PCWSTR *this, int a2)
{
  LONG v3; // eax
  int v4; // esi
  bool v5; // sf
  int v6; // edx
  wchar_t *v7; // eax
  wchar_t *v8; // ebx
  void *v9; // eax
  int v10; // edx
  int v11; // eax
  size_t v13; // [esp-10h] [ebp-160h]
  PCWSTR v14; // [esp-8h] [ebp-158h]
  size_t v15; // [esp-4h] [ebp-154h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-14Ch]
  bool *v17; // [esp+8h] [ebp-148h]
  _DWORD v18[3]; // [esp+10h] [ebp-140h] BYREF
  int v19; // [esp+1Ch] [ebp-134h]
  UINT32 packageFamilyNameLength; // [esp+20h] [ebp-130h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [esp+24h] [ebp-12Ch] BYREF
  _DWORD v22[3]; // [esp+28h] [ebp-128h] BYREF
  char v23; // [esp+36h] [ebp-11Ah]
  char v24; // [esp+37h] [ebp-119h]
  WCHAR packageRelativeApplicationId[66]; // [esp+38h] [ebp-118h] BYREF
  WCHAR packageFamilyName[72]; // [esp+BCh] [ebp-94h] BYREF
  int v27; // [esp+14Ch] [ebp-4h]
  int retaddr; // [esp+154h] [ebp+4h]

  v14 = *this;
  v19 = a2;
  if ( !_wcschr((const wchar_t *)v14, 0x21u) )
    goto LABEL_12;
  LODWORD(v15) = 130;
  memset(packageFamilyName, 0, v15);
  LODWORD(v13) = 132;
  packageFamilyNameLength = 65;
  memset(packageRelativeApplicationId, 0, v13);
  packageRelativeApplicationIdLength = 66;
  v3 = ParseApplicationUserModelId(
         *this,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId);
  v4 = v3;
  v5 = v3 < 0;
  if ( v3 > 0 )
  {
    v4 = (unsigned __int16)v3 | 0x80070000;
    v5 = 1;
  }
  if ( v5 )
  {
    v6 = 165;
    goto LABEL_6;
  }
  v4 = ClickNoteAppPackagingHelpers::Common::CheckIfPackageIsInstalled(
         (ClickNoteAppPackagingHelpers::Common *)HIDWORD(v15),
         v16,
         v17);
  if ( v4 < 0 )
  {
    v6 = 167;
    goto LABEL_6;
  }
  if ( !v24 )
  {
LABEL_12:
    v7 = _wcschr((const wchar_t *)*this, 0x40u);
    v8 = v7;
    if ( !v7 )
    {
      v4 = -2147024809;
      v6 = 177;
      goto LABEL_6;
    }
    memset(v22, 0, sizeof(v22));
    v27 = 0;
    v9 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   v22,
                   (unsigned __int16 *)*this,
                   ((char *)v7 - (char *)*this) >> 1);
    v4 = (int)v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        181,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        v9,
        HIDWORD(v15),
        (const char *)v16,
        (int)v17);
LABEL_25:
      v27 = -1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v22);
      return v4;
    }
    memset(v18, 0, sizeof(v18));
    LOBYTE(v27) = 1;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v18,
           v8 + 1,
           0xFFFFFFFF);
    if ( v4 >= 0 )
    {
      v4 = ClickNoteAppPackagingHelpers::Common::CheckIfPackageIsInstalled(
             (ClickNoteAppPackagingHelpers::Common *)HIDWORD(v15),
             v16,
             v17);
      if ( v4 >= 0 )
      {
        if ( v23 )
        {
          v11 = ClickNoteAppPackagingHelpers::Common::TryLaunchAppByPackageFamilyAndDisplayNameBlocking(
                  (ClickNoteAppPackagingHelpers::Common *)HIDWORD(v15),
                  v16,
                  (const unsigned __int16 *)v17);
          *(_BYTE *)(v19 + 8) = v11 >= 0;
        }
        v4 = 0;
        goto LABEL_24;
      }
      v10 = 187;
    }
    else
    {
      v10 = 183;
    }
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      (void *)v4,
      HIDWORD(v15),
      (const char *)v16,
      (int)v17);
LABEL_24:
    LOBYTE(v27) = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v18);
    goto LABEL_25;
  }
  v4 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(
         (ClickNoteAppPackagingHelpers::Common *)HIDWORD(v15),
         v16);
  if ( v4 >= 0 )
    return v4;
  v6 = 171;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    (void *)v4,
    HIDWORD(v15),
    (const char *)v16,
    (int)v17);
  return v4;
}
