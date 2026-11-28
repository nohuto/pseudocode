/*
 * XREFs of ?_SanitizeStringForXml@CSystemToastPrompt@@AAEJPAUHSTRING__@@PAPAU2@@Z @ 0x102FD5C9
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@IPAUHSTRING__@@@Z @ 0x102FCDF0 (-SetTemplateText@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@IPAUHSTRING__@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUHSTRING__@@0PAW4SystemToastPromptResult@@@Z @ 0x102FCFE0 (-ShowToastPrompt@CSystemToastPrompt@@UAGJPAUHSTRING__@@0PAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __thiscall CSystemToastPrompt::_SanitizeStringForXml(CSystemToastPrompt *this, HSTRING string, HSTRING *a3)
{
  UINT32 v3; // edi
  signed int v4; // eax
  WCHAR *v5; // esi
  HRESULT v6; // ebx
  UINT32 v7; // edx
  UINT32 i; // ecx
  unsigned int v9; // eax
  PCWSTR StringRawBuffer; // [esp+10h] [ebp-18h]
  PCNZWCH sourceString; // [esp+14h] [ebp-14h] BYREF
  UINT32 length[4]; // [esp+18h] [ebp-10h] BYREF

  v3 = 0;
  sourceString = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, length);
  v4 = _AllocStringWorker<CTCoAllocPolicy>(
         (unsigned __int16 *)&pszDefault,
         length[0] + 1,
         length[0] + 1,
         (unsigned __int16 **)&sourceString);
  v5 = (WCHAR *)sourceString;
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = length[0];
    for ( i = 0; i < v7; ++i )
    {
      v9 = (unsigned __int16)StringRawBuffer[i];
      if ( v9 == 9
        || v9 == 10
        || v9 == 13
        || v9 >= 0x20 && (unsigned __int16)v9 <= 0xD7FFu
        || (unsigned __int16)v9 >= 0xE000u && (unsigned __int16)v9 <= 0xFFFDu )
      {
        v5[v3++] = v9;
        v7 = length[0];
      }
    }
    v5[v3] = 0;
    v6 = WindowsCreateString(v5, v3, a3);
  }
  length[3] = 1;
  CoTaskMemFree(v5);
  return v6;
}
