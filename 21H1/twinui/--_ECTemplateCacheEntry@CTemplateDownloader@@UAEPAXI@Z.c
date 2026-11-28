/*
 * XREFs of ??_ECTemplateCacheEntry@CTemplateDownloader@@UAEPAXI@Z @ 0x102038D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

CTemplateDownloader::CTemplateCacheEntry *__thiscall CTemplateDownloader::CTemplateCacheEntry::`vector deleting destructor'(
        CTemplateDownloader::CTemplateCacheEntry *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 12);
  *((_DWORD *)this + 2) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
