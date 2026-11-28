/*
 * XREFs of ?Init@CAssocArray@@UAGJKPBGPAUHKEY__@@PAUHWND__@@@Z @ 0x69C1B920
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreateAndInitAssocList@16 @ 0x69A71709 (_CreateAndInitAssocList@16.c)
 *     _AssocCreateListForFile@20 @ 0x69AC2D34 (_AssocCreateListForFile@20.c)
 *     ?Append@CAssocArray@@UAGJABU_GUID@@PBG@Z @ 0x69C1B540 (-Append@CAssocArray@@UAGJABU_GUID@@PBG@Z.c)
 *     ?_Reset@CAssocArray@@AAEXXZ @ 0x69C1BFA4 (-_Reset@CAssocArray@@AAEXXZ.c)
 */

HRESULT __stdcall CAssocArray::Init(CAssocArray *this, unsigned int a2, WCHAR *pszStart, HKEY a4, HWND a5)
{
  WCHAR *ExtensionW; // esi
  int v7; // ecx
  int v8; // eax
  CAssocArray *v9; // edi
  unsigned int v10; // edx
  int v11; // edx
  unsigned int v12; // [esp-Ch] [ebp-40h]
  void **v13; // [esp-8h] [ebp-3Ch]
  struct ASSOCIATIONELEMENT v14; // [esp+Ch] [ebp-28h] BYREF
  struct ASSOCIATIONELEMENT v15; // [esp+18h] [ebp-1Ch] BYREF
  struct ASSOCIATIONELEMENT v16; // [esp+24h] [ebp-10h] BYREF

  ExtensionW = pszStart;
  if ( !pszStart && !a4 )
    return -2147024809;
  CAssocArray::_Reset((CAssocArray *)((char *)this - 4));
  *((_BYTE *)this + 16) = (a2 & 2) != 0;
  if ( a4 )
  {
    v16.hkClass = a4;
    if ( (a2 & 2) != 0 )
      v16.ac = ASSOCCLASS_APP_KEY;
    else
      v16.ac = (2 * (a2 & 1)) | 1;
    return CreateAndInitAssocList(&v16, 1u, a2, (void **)this + 3);
  }
  if ( (a2 & 2) != 0 )
  {
    v16.hkClass = 0;
    v16.pszClass = pszStart;
    v16.ac = ASSOCCLASS_APP_STR;
    return CreateAndInitAssocList(&v16, 1u, a2, (void **)this + 3);
  }
  if ( StrChrW(pszStart, 0x5Cu) && (a2 & 0x4000) == 0 )
    ExtensionW = PathFindExtensionW(pszStart);
  v8 = *ExtensionW;
  if ( !(_WORD)v8 )
    return -2147024809;
  if ( (a2 & 0x800) == 0 )
  {
    if ( (a2 & 0x1000) != 0 )
    {
      if ( (a2 & 0x4400) == 0 )
      {
        v14.ac = ASSOCCLASS_STAR|ASSOCCLASS_PROGID_STR;
        v14.hkClass = 0;
        v15.hkClass = 0;
        v16.hkClass = 0;
        v14.pszClass = ExtensionW;
        v15.ac = ASSOCCLASS_SYSTEM_STR;
        v15.pszClass = ExtensionW;
        v16.ac = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
        v16.pszClass = L"AllProtocols";
        return CreateAndInitAssocList(&v14, 3u, a2, (void **)this + 3);
      }
      return -2147024809;
    }
    if ( (a2 & 0x4000) != 0 )
    {
      if ( (a2 & 0x400) != 0 )
        return -2147024809;
      v15.ac = ASSOCCLASS_STAR|ASSOCCLASS_PROGID_STR;
      v15.hkClass = 0;
      v16.hkClass = 0;
      v13 = (void **)((char *)this + 12);
      v12 = a2;
      v15.pszClass = ExtensionW;
      v16.ac = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
      v16.pszClass = L"AllProtocols";
      v10 = 2;
    }
    else
    {
      if ( v8 == 46 )
        return AssocCreateListForFile(ExtensionW, (a2 >> 9) & 2, a2, v7, (_DWORD *)this + 3);
      v16.ac = ASSOCCLASS_FOLDER;
      v15.pszClass = ExtensionW;
      v13 = (void **)((char *)this + 12);
      v11 = 0;
      v15.ac = ASSOCCLASS_CLSID_STR;
      v12 = a2;
      if ( v8 != 123 )
        v15.ac = ASSOCCLASS_PROGID_STR;
      v15.hkClass = 0;
      LOBYTE(v11) = (a2 & 8) != 0;
      v16.hkClass = 0;
      v16.pszClass = 0;
      v10 = v11 + 1;
    }
    return CreateAndInitAssocList(&v15, v10, v12, v13);
  }
  if ( (a2 & 0x5408) != 0 )
    return -2147024809;
  v9 = (CAssocArray *)((char *)this - 4);
  if ( (a2 & 0x2000) != 0 )
    return CAssocArray::Append(v9, &CLSID_AssocFixedProgIdForFileElement, ExtensionW);
  else
    return CAssocArray::Append(v9, &CLSID_AssocFixedProgidElement, ExtensionW);
}
