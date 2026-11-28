/*
 * XREFs of ?HasScript@CScriptAutoDetection@@QAEJPBG0@Z @ 0x1030CA90
 * Callers:
 *     ?Initialize@CWordMatch@@QAEJPBGKK@Z @ 0x1030D0AD (-Initialize@CWordMatch@@QAEJPBGKK@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1031137B (-_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?Initialize@CElsServiceInstance@@IAEJU_GUID@@@Z @ 0x1030CFC9 (-Initialize@CElsServiceInstance@@IAEJU_GUID@@@Z.c)
 */

HRESULT __thiscall CScriptAutoDetection::HasScript(
        CScriptAutoDetection *this,
        LPCWSTR pszText,
        const unsigned __int16 *a3)
{
  HRESULT v3; // esi
  bool v4; // bl
  struct _MAPPING_DATA_RANGE *v5; // edi
  char *v6; // ecx
  struct _GUID v8; // [esp-10h] [ebp-40h]
  struct _MAPPING_PROPERTY_BAG pbag; // [esp+Ch] [ebp-24h] BYREF

  pbag.pContext = this;
  v8.Data1 = 761574457;
  *(_DWORD *)&v8.Data2 = dword_1008A058[1];
  *(_QWORD *)v8.Data4 = *(_QWORD *)&dword_1008A058[2];
  v3 = CElsServiceInstance::Initialize((PMAPPING_SERVICE_INFO *)this, v8);
  v4 = 0;
  if ( v3 >= 0 )
  {
    memset(&pbag, 0, 0x20u);
    LODWORD(pbag.Size) = 32;
    v3 = MappingRecognizeText(
           *(PMAPPING_SERVICE_INFO *)pbag.pContext,
           pszText,
           wcslen((const unsigned __int16 *)pszText),
           0,
           0,
           &pbag);
    if ( v3 >= 0 )
    {
      v5 = 0;
      if ( pbag.prgResultRanges )
      {
        v6 = 0;
        pbag.pContext = 0;
        while ( !v4 )
        {
          v4 = StrStrIW(L"Hang", *(PCWSTR *)&v6[HIDWORD(pbag.Size) + 16]) != 0;
          v5 = (struct _MAPPING_DATA_RANGE *)((char *)v5 + 1);
          v6 = (char *)pbag.pContext + 40;
          pbag.pContext = (char *)pbag.pContext + 40;
          if ( v5 >= pbag.prgResultRanges )
          {
            if ( v4 )
              break;
            goto LABEL_8;
          }
        }
      }
      else
      {
LABEL_8:
        v3 = 1;
      }
      MappingFreePropertyBag(&pbag);
    }
  }
  return v3;
}
