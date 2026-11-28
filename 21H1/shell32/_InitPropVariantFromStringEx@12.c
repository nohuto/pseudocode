/*
 * XREFs of _InitPropVariantFromStringEx@12 @ 0x69967266
 * Callers:
 *     ?GetValue@CVersionPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69926D20 (-GetValue@CVersionPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 *     _AssocGetDetailsOfPropKeyEx@16 @ 0x699770A2 (_AssocGetDetailsOfPropKeyEx@16.c)
 *     ?_SetTileViewProperties@CDefView@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PBG@Z @ 0x69A5189F (-_SetTileViewProperties@CDefView@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PBG@Z.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AAEJPAUIShellItem2@@PAPAUITaskCondition@@@Z @ 0x69AA999D (-_GetClassicConditionFromItem@CPCSettingsEnum@@AAEJPAUIShellItem2@@PAPAUITaskCondition@@@Z.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69B14CA1 (-SHGetPropertyStoreFromPropertyParsingName@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?_ReadProp@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUtagPROPVARIANT@@@Z @ 0x69BABF42 (-_ReadProp@CINIPropStg@@IAEJPBUtagPROPSPEC@@PAUtagPROPVARIANT@@@Z.c)
 *     ?AppendTextToPropertyVariantLocalized@@YGJPBG0ABUtagPROPVARIANT@@PAU1@@Z @ 0x69BED07D (-AppendTextToPropertyVariantLocalized@@YGJPBG0ABUtagPROPVARIANT@@PAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?TextToBinary@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PBGPAUIStream@@@Z @ 0x69A46E8B (-TextToBinary@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PBGPAUIStream@@@Z.c)
 *     ?TextToBlob2@@YGJPBGIPAUtagBLOB@@@Z @ 0x69A46F9E (-TextToBlob2@@YGJPBGIPAUtagBLOB@@@Z.c)
 *     ?_DupWideToAnsi@@YGJPBGPAPAD@Z @ 0x69A4B51F (-_DupWideToAnsi@@YGJPBGPAPAD@Z.c)
 *     ?_InitPropVariantFromParsedString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x69A4DA13 (-_InitPropVariantFromParsedString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     ?_InitPropVariantFromParsedUI1String@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x69A4DC28 (-_InitPropVariantFromParsedUI1String@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 */

int __fastcall InitPropVariantFromStringEx(unsigned __int16 *a1, VARTYPE a2, PROPVARIANT *a3)
{
  PROPVARIANT *v3; // edi
  const WCHAR *v4; // esi
  int v5; // ebx
  int inited; // eax
  VARTYPE v7; // si
  unsigned __int16 *v9; // edx
  IStream *v11; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // ebx
  int v13; // eax
  LONG *p_lVal; // [esp-4h] [ebp-38h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-34h]
  unsigned __int16 **v16; // [esp+4h] [ebp-30h]
  IStream *v17; // [esp+Ch] [ebp-28h]
  PROPVARIANT propvarSrc; // [esp+18h] [ebp-1Ch] BYREF

  v3 = a3;
  v4 = a1;
  v5 = -2147024809;
  switch ( a2 )
  {
    case 0x1Fu:
      v9 = a1 + 1;
      while ( *a1++ )
        ;
      inited = _AllocStringWorker<CTCoAllocPolicy>(v4, a1 - v9, a1 - v9, &a3->pszVal);
      goto LABEL_4;
    case 8u:
      inited = SHSysAllocString(v15, v16);
LABEL_4:
      v5 = inited;
LABEL_5:
      v7 = a2;
      goto LABEL_6;
    case 0x101Fu:
      inited = _InitPropVariantFromParsedString(v15, (struct tagPROPVARIANT *)v16);
      goto LABEL_4;
    case 0x1011u:
      inited = _InitPropVariantFromParsedUI1String(v15, (struct tagPROPVARIANT *)v16);
      goto LABEL_4;
    case 0x1Eu:
      inited = _DupWideToAnsi(v15, (char **)v16);
      goto LABEL_4;
  }
  *(_DWORD *)&a3->vt = 0;
  a3->decVal.Hi32 = 0;
  a3->lVal = 0;
  a3->hVal.HighPart = 0;
  if ( !*a1 )
    goto LABEL_28;
  switch ( a2 )
  {
    case 0xDu:
      goto LABEL_26;
    case 0x41u:
      wcslen(a1);
      v3 = a3;
      inited = TextToBlob2(&a3->uiVal, (unsigned int)v15, (struct tagBLOB *)v16);
      goto LABEL_4;
    case 0x42u:
    case 0x44u:
LABEL_26:
      v11 = SHCreateMemStream(0, 0x400u);
      v17 = v11;
      if ( !v11 )
      {
        v5 = -2147024882;
        goto LABEL_28;
      }
      v3 = a3;
      v5 = TextToBinary(v11);
      if ( v5 >= 0 )
      {
        QueryInterface = v17->QueryInterface;
        p_lVal = &a3->lVal;
        if ( a2 == 13 )
          v13 = ((int (__stdcall *)(IStream *, GUID *, LONG *))QueryInterface)(
                  v17,
                  &_GUID_00000000_0000_0000_c000_000000000046,
                  p_lVal);
        else
          v13 = ((int (__stdcall *)(IStream *, GUID *, LONG *))QueryInterface)(
                  v17,
                  &_GUID_0000000c_0000_0000_c000_000000000046,
                  p_lVal);
        v5 = v13;
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v17->Release)(v17->Release, v17);
      goto LABEL_5;
  }
  v5 = InitPropVariantFromString(a1, &propvarSrc);
  if ( v5 < 0 )
    goto LABEL_28;
  v7 = a2;
  v3 = a3;
  v5 = PropVariantChangeType(a3, &propvarSrc, 0, a2);
  PropVariantClear(&propvarSrc);
LABEL_6:
  if ( v5 < 0 )
  {
LABEL_28:
    *(_DWORD *)&a3->vt = 0;
    a3->decVal.Hi32 = 0;
    a3->lVal = 0;
    a3->hVal.HighPart = 0;
    return v5;
  }
  v3->vt = v7;
  return v5;
}
