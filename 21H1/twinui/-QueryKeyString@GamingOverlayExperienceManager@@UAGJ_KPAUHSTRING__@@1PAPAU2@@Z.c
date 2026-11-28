/*
 * XREFs of ?QueryKeyString@GamingOverlayExperienceManager@@UAGJ_KPAUHSTRING__@@1PAPAU2@@Z @ 0x10273100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?QueryKey@GamingOverlayExperienceManager@@AAEJ_KPAUHSTRING__@@1PAEPAK3@Z @ 0x10272F69 (-QueryKey@GamingOverlayExperienceManager@@AAEJ_KPAUHSTRING__@@1PAEPAK3@Z.c)
 */

HRESULT __stdcall GamingOverlayExperienceManager::QueryKeyString(
        GamingOverlayExperienceManager *this,
        unsigned __int64 a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING *string)
{
  HRESULT v5; // esi
  int v6; // edx
  GamingOverlayExperienceManager *v8; // ecx
  void *v9; // eax
  void *v10; // edi
  size_t v11; // [esp-4h] [ebp-224h]
  const char *v12; // [esp+4h] [ebp-21Ch]
  int v13; // [esp+8h] [ebp-218h]
  DWORD Type; // [esp+Ch] [ebp-214h] BYREF
  DWORD cbData; // [esp+10h] [ebp-210h] BYREF
  WCHAR sourceString[260]; // [esp+14h] [ebp-20Ch] BYREF
  int retaddr; // [esp+224h] [ebp+4h]

  if ( !string )
  {
    v5 = -2147467261;
    v6 = 2021;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)v5,
      HIDWORD(v11),
      v12,
      v13);
    return v5;
  }
  LODWORD(v11) = 520;
  memset(sourceString, 0, v11);
  cbData = 520;
  v9 = (void *)GamingOverlayExperienceManager::QueryKey(v8, a2, a3, a4, (LPBYTE)sourceString, &cbData, &Type);
  v10 = v9;
  if ( (int)v9 >= 0 )
  {
    if ( Type != 1 )
    {
      v5 = -2147024809;
      v6 = 2036;
      goto LABEL_3;
    }
    v5 = WindowsCreateString(sourceString, cbData >> 1, string);
    if ( v5 < 0 )
    {
      v6 = 2040;
      goto LABEL_3;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      2034,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v9,
      HIDWORD(v11),
      v12,
      v13);
    return (HRESULT)v10;
  }
}
