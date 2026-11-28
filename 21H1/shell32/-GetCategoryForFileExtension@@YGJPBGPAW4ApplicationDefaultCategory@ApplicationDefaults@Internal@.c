/*
 * XREFs of ?GetCategoryForFileExtension@@YGJPBGPAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x69BD7873
 * Callers:
 *     ?IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z @ 0x69BD799A (-IsFeaturedAppEnabledForFileExtension@@YG_NPBG@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetCategoryForFileExtension(const WCHAR *a1, int *a2)
{
  int v3; // edi
  void *String; // esi
  int result; // eax
  unsigned __int16 *v6; // [esp+0h] [ebp-218h]
  unsigned int v7; // [esp+0h] [ebp-218h]
  unsigned int v8; // [esp+4h] [ebp-214h]
  const char *v9; // [esp+4h] [ebp-214h]
  int v10; // [esp+8h] [ebp-210h]
  WCHAR String1[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v3 = 0;
  *a2 = 0;
  String = (void *)SHRegGetStringEx(
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\KindMap",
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
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h",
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
