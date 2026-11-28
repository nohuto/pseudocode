/*
 * XREFs of ?s_GetPromptCountAndKey@CAssocHandler@@CGJPBG0PAKPAPAUHKEY__@@PAGK@Z @ 0x69ABB8D7
 * Callers:
 *     ?UpdatePromptCountInternal@CAssocHandler@@AAEJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PBG@Z @ 0x69ABA9AA (-UpdatePromptCountInternal@CAssocHandler@@AAEJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PBG@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x69ABB68F (-s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CAssocHandler::s_GetPromptCountAndKey@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        HKEY *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  int v8; // esi
  LSTATUS v9; // eax
  bool v10; // sf
  int v11; // eax
  const unsigned __int16 *v13; // [esp+0h] [ebp-1Ch]
  unsigned int *v14; // [esp+4h] [ebp-18h]
  HKEY phkResult; // [esp+10h] [ebp-Ch] BYREF
  int pvData; // [esp+14h] [ebp-8h] BYREF

  *(_DWORD *)a3 = 0;
  *(_DWORD *)a4 = 0;
  v8 = StringCchPrintfW((va_list)a3, a5, 260, L"%s_%s", a2, a1);
  if ( v8 >= 0 )
  {
    v9 = RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
           0,
           0,
           0,
           3u,
           0,
           &phkResult,
           0);
    v8 = v9;
    v10 = v9 < 0;
    if ( v9 > 0 )
    {
      v8 = (unsigned __int16)v9 | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
    {
      if ( SHRegGetDWORD(0, phkResult, a5, &pvData, v13, v14) >= 0 )
        v11 = pvData;
      else
        v11 = 1;
      *(_DWORD *)a3 = v11;
      *(_DWORD *)a4 = phkResult;
    }
  }
  return v8;
}
