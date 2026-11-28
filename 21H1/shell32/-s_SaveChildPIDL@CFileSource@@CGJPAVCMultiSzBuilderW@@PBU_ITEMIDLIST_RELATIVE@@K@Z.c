/*
 * XREFs of ?s_SaveChildPIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x69CFAB71
 * Callers:
 *     ?Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z @ 0x69CF9A33 (-Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_SavePIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBGPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69CFABC3 (-s_SavePIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBGPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

int __userpurge CFileSource::s_SaveChildPIDL@<eax>(
        struct CMultiSzBuilderW *a1@<edx>,
        struct CMultiSzBuilderW *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        unsigned int a4)
{
  int result; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-2Ch]
  const struct _ITEMIDLIST_RELATIVE *v7; // [esp+4h] [ebp-28h]
  unsigned __int16 v8[16]; // [esp+8h] [ebp-24h] BYREF

  result = StringCchPrintfW((va_list)a1, v8, 16, L"%s%u", L"Item", a2);
  if ( result >= 0 )
    return CFileSource::s_SavePIDL(a1, v6, v7);
  return result;
}
