/*
 * XREFs of ?GetCategoryForFileExtension@@YGJPBGPAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x10284F10
 * Callers:
 *     ?IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z @ 0x10286030 (-IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

int __fastcall GetCategoryForFileExtension(const WCHAR *a1, int *a2)
{
  int v3; // edi
  void *String; // esi
  int result; // eax
  unsigned __int16 *v6; // [esp+0h] [ebp-220h]
  unsigned int v7; // [esp+0h] [ebp-220h]
  unsigned int v8; // [esp+4h] [ebp-21Ch]
  const char *v9; // [esp+4h] [ebp-21Ch]
  int v10; // [esp+8h] [ebp-218h]
  WCHAR String1[262]; // [esp+10h] [ebp-210h] BYREF
  int retaddr; // [esp+224h] [ebp+4h]

  v3 = 0;
  *a2 = 0;
  String = (void *)SHRegGetStringEx(
                     (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\KindMap",
                     HKEY_LOCAL_MACHINE,
                     a1,
                     2u,
                     String1,
                     0x104u,
                     v6,
                     v8);
  result = -2147024894;
  if ( String != (void *)-2147024894 )
  {
    if ( (int)String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        188,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIdHelpers.h",
        String,
        v7,
        v9,
        v10);
      return (int)String;
    }
    if ( CompareStringOrdinal(String1, -1, L"music", -1, 1) == 2 )
      goto LABEL_7;
    if ( CompareStringOrdinal(String1, -1, L"video", -1, 1) == 2 )
    {
      v3 = 1;
LABEL_7:
      *a2 = v3;
      return 0;
    }
    return -2147287038;
  }
  return result;
}
