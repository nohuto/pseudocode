/*
 * XREFs of ?GetKnownFolderTarget@CKnownFoldersFilter@@QAE?AU_GUID@@ABU2@@Z @ 0x69C22E47
 * Callers:
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z @ 0x69C231E2 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QAEJABU_GUID@@PA_N@Z.c)
 * Callees:
 *     ?SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z @ 0x698D3078 (-SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct _GUID *__userpurge CKnownFoldersFilter::GetKnownFolderTarget@<eax>(
        va_list a1@<edi>,
        struct _GUID *__return_ptr retstr,
        const struct _GUID *rguid)
{
  const unsigned __int16 *v5; // [esp+0h] [ebp-260h]
  struct _GUID *v6; // [esp+4h] [ebp-25Ch] BYREF
  OLECHAR sz[40]; // [esp+20Ch] [ebp-54h] BYREF

  StringFromGUID2(rguid, sz, 39);
  StringCchPrintfW(a1, (unsigned __int16 *)&v6, 260, L"CLSID\\%s\\Instance\\InitPropertyBag", sz);
  if ( SHRegGetGUID((HKEY)&stru_698944A4, retstr, v5, v6) < 0 )
    *retstr = GUID_NULL;
  return retstr;
}
