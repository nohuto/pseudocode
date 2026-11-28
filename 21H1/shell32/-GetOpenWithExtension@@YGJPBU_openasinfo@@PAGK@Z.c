/*
 * XREFs of ?GetOpenWithExtension@@YGJPBU_openasinfo@@PAGK@Z @ 0x69A267F1
 * Callers:
 *     _SHOpenWithDialog@8 @ 0x69A278A0 (_SHOpenWithDialog@8.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

void *__userpurge GetOpenWithExtension@<eax>(
        char *a1@<edx>,
        int a2@<ecx>,
        const struct _openasinfo *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned __int16 *ExtensionW; // eax
  void *v7; // eax
  void *v8; // esi
  unsigned __int16 *v10; // eax
  void *v11; // eax
  unsigned int v12; // [esp+0h] [ebp-1058h]
  unsigned int v13; // [esp+0h] [ebp-1058h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-1054h]
  const char *v15; // [esp+4h] [ebp-1054h]
  DWORD pcchPath; // [esp+8h] [ebp-1050h] BYREF
  WCHAR pszPath[2084]; // [esp+Ch] [ebp-104Ch] BYREF

  *(_WORD *)a1 = 0;
  ExtensionW = *(unsigned __int16 **)a2;
  if ( *(_DWORD *)a2 )
  {
    if ( *(char *)(a2 + 8) >= 0 )
    {
      if ( (*(_BYTE *)(a2 + 8) & 0x40) == 0 )
        ExtensionW = PathFindExtensionW(*(LPCWSTR *)a2);
      v11 = (void *)StringCchCopyW(260, a1, ExtensionW, v12, v14);
      v8 = v11;
      if ( (int)v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\openwithdlg.cpp",
          v11,
          v13,
          v15,
          pcchPath);
        return v8;
      }
    }
    else
    {
      pcchPath = 2084;
      v7 = (void *)PathCreateFromUrlW(ExtensionW, pszPath, &pcchPath, 0);
      v8 = v7;
      if ( (int)v7 < 0
        || (v10 = PathFindExtensionW(pszPath), v7 = (void *)StringCchCopyW(260, a1, v10, v12, v14), v8 = v7, (int)v7 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\openwithdlg.cpp",
          v7,
          v12,
          (const char *)v14,
          pcchPath);
        return v8;
      }
    }
  }
  return 0;
}
