/*
 * XREFs of ?GetHomeUsersSecurityGroupName@@YGJABU_GUID@@PAGK@Z @ 0x69CED6FC
 * Callers:
 *     ?GetHomeGroupSID@@YGJABU_GUID@@PAPAG@Z @ 0x69CEC7CF (-GetHomeGroupSID@@YGJABU_GUID@@PAPAG@Z.c)
 *     ?GetHomeGroupSID@@YGJABU_GUID@@PAPAX@Z @ 0x69CEC814 (-GetHomeGroupSID@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?HGAllowMultipleHomeGroups@@YG_NXZ @ 0x69CED76F (-HGAllowMultipleHomeGroups@@YG_NXZ.c)
 */

int __userpurge GetHomeUsersSecurityGroupName@<eax>(
        char *a1@<edx>,
        GUID *a2@<ecx>,
        const struct _GUID *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v8; // [esp+0h] [ebp-5Ch]
  const unsigned __int16 *v9; // [esp+4h] [ebp-58h]
  OLECHAR sz[40]; // [esp+8h] [ebp-54h] BYREF

  if ( !HGAllowMultipleHomeGroups() )
    return StringCchCopyW(260, a1, L"HomeUsers", v8, v9);
  StringFromGUID2(a2, sz, 40);
  sz[17] = 0;
  return StringCchPrintfW((va_list)a2, (unsigned __int16 *)a1, 260, L"%s_%s", L"HUG", sz);
}
