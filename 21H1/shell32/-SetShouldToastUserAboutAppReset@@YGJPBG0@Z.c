/*
 * XREFs of ?SetShouldToastUserAboutAppReset@@YGJPBG0@Z @ 0x69ABA07E
 * Callers:
 *     ?PostAppResetToast@@YGJPBG00@Z @ 0x69AB9381 (-PostAppResetToast@@YGJPBG00@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69963286 (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__usercall SetShouldToastUserAboutAppReset@<eax>(int a1@<edx>, int a2@<ecx>, va_list a3@<edi>)
{
  const void *v3; // ecx
  void *v4; // esi
  LSTATUS v5; // eax
  bool v6; // sf
  unsigned int v8; // [esp+0h] [ebp-218h]
  unsigned __int16 v9[2]; // [esp+4h] [ebp-214h] BYREF
  HKEY__ ValueName; // [esp+8h] [ebp-210h] BYREF

  v4 = (void *)StringCchPrintfW(a3, (unsigned __int16 *)&ValueName, 260, L"%s_%s", a1, a2);
  if ( (int)v4 < 0 )
    goto LABEL_5;
  v5 = _RegSetKeyValueWithSDDL(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\ProgIds",
         HKEY_CURRENT_USER,
         (const WCHAR *)&ValueName,
         4u,
         v9,
         4u,
         v3,
         v8,
         (struct _SECURITY_ATTRIBUTES *)1);
  v4 = (void *)v5;
  v6 = v5 < 0;
  if ( v5 > 0 )
  {
    v4 = (void *)((unsigned __int16)v5 | 0x80070000);
    v6 = 1;
  }
  if ( v6 )
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
      v4,
      v8,
      *(const char **)v9,
      ValueName.unused);
  return v4;
}
