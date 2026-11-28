/*
 * XREFs of ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x1802EED68
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x1802EE3E0 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x1802EE5D0 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D548 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSystemToastPrompt::_SanitizeStringForXml(CSystemToastPrompt *this, HSTRING a2, HSTRING *a3)
{
  PCWSTR StringRawBuffer; // rsi
  __int64 v5; // rdx
  void *v6; // rcx
  int String; // edi
  WCHAR *v8; // rbx
  UINT32 v9; // edx
  unsigned int v10; // r8d
  unsigned int i; // r9d
  unsigned int v12; // ecx
  int v13; // r10d
  __int64 v15; // [rsp+20h] [rbp-38h]
  CSystemToastPrompt *v16; // [rsp+60h] [rbp+8h] BYREF
  PCNZWCH sourceString; // [rsp+78h] [rbp+20h] BYREF

  v16 = this;
  sourceString = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, (UINT32 *)&v16);
  String = _AllocStringWorker<CTCoAllocPolicy>(
             v6,
             v5,
             (const unsigned __int16 *)&word_1804A34A3[1],
             (unsigned int)((_DWORD)v16 + 1),
             v15,
             (void **)&sourceString);
  v8 = (WCHAR *)sourceString;
  if ( String >= 0 )
  {
    v9 = 0;
    v10 = 0;
    for ( i = (unsigned int)v16; v10 < i; ++v10 )
    {
      v12 = (unsigned __int16)StringRawBuffer[v10];
      if ( (unsigned __int16)(v12 + 10240) > 0x7FFu )
      {
        if ( v12 > 0x1F || (v13 = -9729, !_bittest(&v13, v12)) )
        {
          if ( (unsigned __int16)v12 < 0xFFFEu )
          {
            v8[v9++] = v12;
            i = (unsigned int)v16;
          }
        }
      }
    }
    v8[v9] = 0;
    String = WindowsCreateString(v8, v9, a3);
  }
  CoTaskMemFree(v8);
  return (unsigned int)String;
}
