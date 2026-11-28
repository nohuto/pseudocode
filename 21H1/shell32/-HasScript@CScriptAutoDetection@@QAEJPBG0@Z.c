/*
 * XREFs of ?HasScript@CScriptAutoDetection@@QAEJPBG0@Z @ 0x69A5E3F7
 * Callers:
 *     ?Initialize@CWordMatch@@QAEJPBGKK@Z @ 0x69A5E96D (-Initialize@CWordMatch@@QAEJPBGKK@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x69A6276B (-_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     ?CreateSearchKey@@YGJPBGK0PAEKPAK@Z @ 0x69CF4F61 (-CreateSearchKey@@YGJPBGK0PAEKPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Initialize@CElsServiceInstance@@IAEJU_GUID@@@Z @ 0x69A5E827 (-Initialize@CElsServiceInstance@@IAEJU_GUID@@@Z.c)
 */

HRESULT __thiscall CScriptAutoDetection::HasScript(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v3; // esi
  bool v4; // bl
  struct _MAPPING_DATA_RANGE *v5; // edi
  LPCWSTR v6; // ecx
  struct _GUID v8; // [esp-10h] [ebp-48h]
  LPCWSTR pszText; // [esp+10h] [ebp-28h]
  struct _MAPPING_PROPERTY_BAG pbag; // [esp+14h] [ebp-24h] BYREF

  v8.Data1 = 761574457;
  *(_DWORD *)&v8.Data2 = dword_6987CB18[1];
  *(_QWORD *)v8.Data4 = *(_QWORD *)&dword_6987CB18[2];
  v3 = CElsServiceInstance::Initialize(this, v8);
  v4 = 0;
  if ( v3 >= 0 )
  {
    memset(&pbag, 0, 0x20u);
    LODWORD(pbag.Size) = 32;
    v3 = MappingRecognizeText(*this, a2, wcslen(a2), 0, 0, &pbag);
    if ( v3 >= 0 )
    {
      v5 = 0;
      if ( pbag.prgResultRanges )
      {
        v6 = 0;
        pszText = 0;
        while ( !v4 )
        {
          v4 = StrStrIW(L"Hang", *(PCWSTR *)((char *)v6 + HIDWORD(pbag.Size) + 16)) != 0;
          v5 = (struct _MAPPING_DATA_RANGE *)((char *)v5 + 1);
          v6 = pszText + 20;
          pszText += 20;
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
