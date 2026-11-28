/*
 * XREFs of ?LoadFonts@BadgeWindow@@AAEJI@Z @ 0x1023B25D
 * Callers:
 *     ?SetPosition@BadgeWindow@@UAGJABUBadgePosition@@@Z @ 0x1023BB20 (-SetPosition@BadgeWindow@@UAGJABUBadgePosition@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?LoadFontIndirectFromResource@FontHelpers@@YG_NAAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z @ 0x1023B19A (-LoadFontIndirectFromResource@FontHelpers@@YG_NAAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z.c)
 *     ?close_reset@?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHBITMAP__@@@Z @ 0x1023BD1F (-close_reset@-$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1-DeleteObject@@YGH0@ZU-$integral_constan.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHFONT__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEXAAV12@@Z @ 0x1023BE5E (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHFONT__@@P6GHPAX@Z$1-DeleteObject@@.c)
 */

int __thiscall BadgeWindow::LoadFonts(BadgeWindow *this, unsigned int a2)
{
  int v2; // ecx
  int v3; // edx
  WCHAR *lfFaceName; // ecx
  WCHAR v5; // ax
  void *v6; // esi
  HFONT v7; // esi
  int v9; // [esp-Ch] [ebp-F0h]
  int v10; // [esp-8h] [ebp-ECh]
  size_t v11; // [esp-4h] [ebp-E8h]
  size_t v12; // [esp-4h] [ebp-E8h]
  unsigned int v13; // [esp+0h] [ebp-E4h]
  const char *v14; // [esp+4h] [ebp-E0h]
  int v15; // [esp+8h] [ebp-DCh]
  _BYTE v16[92]; // [esp+10h] [ebp-D4h] BYREF
  BOOL (__stdcall *v17)(HGDIOBJ); // [esp+6Ch] [ebp-78h] BYREF
  HFONT v18; // [esp+70h] [ebp-74h] BYREF
  HFONT v19; // [esp+74h] [ebp-70h] BYREF
  LOGFONTW lf; // [esp+78h] [ebp-6Ch] BYREF
  int v21; // [esp+E0h] [ebp-4h]
  int retaddr; // [esp+E8h] [ebp+4h]

  LODWORD(v11) = 92;
  memset(&lf, 0, v11);
  if ( !FontHelpers::LoadFontIndirectFromResource((int)&lf, a2, v2, v9, v10, v12) )
    return -2147467259;
  v21 = 1;
  v19 = CreateFontIndirectW(&lf);
  if ( !v19 )
  {
LABEL_18:
    v21 = -1;
    return -2147467259;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::swap(&v19);
  LODWORD(v12) = 92;
  memset(v16, 0, v12);
  qmemcpy(&lf, v16, sizeof(lf));
  v3 = 32;
  lfFaceName = lf.lfFaceName;
  do
  {
    if ( v3 == -2147483614 )
      break;
    v5 = *(WCHAR *)((char *)lfFaceName + (char *)L"Bitlocker MDL2 Assets" - (char *)lf.lfFaceName);
    if ( !v5 )
      break;
    *lfFaceName++ = v5;
    --v3;
  }
  while ( v3 );
  if ( !v3 )
    --lfFaceName;
  *lfFaceName = 0;
  v6 = v3 != 0 ? 0 : (void *)-2147024774;
  if ( v3 )
  {
    lf.lfWeight = 400;
    lf.lfHeight = (int)(-17 * a2) / 100;
    v7 = CreateFontIndirectW(&lf);
    if ( v19 )
      wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>::close_reset();
    v19 = v7;
    if ( v7 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>>::swap(&v19);
      v6 = 0;
      goto LABEL_15;
    }
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    395,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
    v6,
    v13,
    v14,
    v15);
LABEL_15:
  v21 = 2;
  if ( v19 )
  {
    v18 = v19;
    v17 = DeleteObject;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
  }
  v21 = -1;
  return (int)v6;
}
