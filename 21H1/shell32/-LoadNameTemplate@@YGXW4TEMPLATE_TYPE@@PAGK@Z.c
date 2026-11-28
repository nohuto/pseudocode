/*
 * XREFs of ?LoadNameTemplate@@YGXW4TEMPLATE_TYPE@@PAGK@Z @ 0x69A5F19D
 * Callers:
 *     ?DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z @ 0x69A3D4F6 (-DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z.c)
 *     ?_BuildLinkName@@YGXPAGIPBG1H@Z @ 0x69A73BE4 (-_BuildLinkName@@YGXPAGIPBG1H@Z.c)
 *     _CreateUniqueName@20 @ 0x69A8D6D0 (_CreateUniqueName@20.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AAE_NXZ @ 0x69C1939A (-_MakeUniqueDestName@CFSTransfer@@AAE_NXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall LoadNameTemplate(int a1, WCHAR *a2, UINT cchOutBuf)
{
  int result; // eax
  int v5; // ecx
  const WCHAR *v6; // eax
  UINT v7; // esi
  unsigned int v8; // [esp+0h] [ebp-210h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-20Ch]
  DWORD pcbData; // [esp+8h] [ebp-208h] BYREF
  WCHAR pvData[256]; // [esp+Ch] [ebp-204h] BYREF

  pcbData = 512;
  result = 0;
  *a2 = 0;
  if ( a1 )
  {
    v5 = a1 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return result;
      v6 = L"RenameNameTemplate";
      v7 = 4185;
    }
    else
    {
      v6 = L"CopyNameTemplate";
      v7 = 4178;
    }
  }
  else
  {
    v6 = L"ShortcutNameTemplate";
    v7 = 4154;
  }
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\NamingTemplates",
         v6,
         2,
         0,
         pvData,
         &pcbData)
    || (result = SHLoadIndirectString(pvData, a2, cchOutBuf, 0), result < 0) )
  {
    result = LoadStringW(g_hinst, v7, a2, cchOutBuf);
    if ( !result )
      return StringCchCopyW(cchOutBuf, (char *)a2, L"%s ()", v8, v9);
  }
  return result;
}
