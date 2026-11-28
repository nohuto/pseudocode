/*
 * XREFs of ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180412350
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18041141C (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetCategoryForFileExtension(
        const unsigned __int16 *a1,
        enum Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory *a2)
{
  int v2; // ebx
  LSTATUS String; // edi
  __int64 result; // rax
  WCHAR String1[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v2 = 0;
  *(_DWORD *)a2 = 0;
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\KindMap",
             a1,
             2u,
             String1,
             0x104u);
  result = 2147942402LL;
  if ( String != -2147024894 )
  {
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC4,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    if ( CompareStringOrdinal(String1, -1, L"music", -1, 1) == 2 )
      goto LABEL_7;
    if ( CompareStringOrdinal(String1, -1, L"video", -1, 1) == 2 )
    {
      v2 = 1;
LABEL_7:
      *(_DWORD *)a2 = v2;
      return 0LL;
    }
    return 2147680258LL;
  }
  return result;
}
