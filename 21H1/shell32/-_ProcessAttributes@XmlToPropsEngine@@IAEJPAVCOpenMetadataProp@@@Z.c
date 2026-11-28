/*
 * XREFs of ?_ProcessAttributes@XmlToPropsEngine@@IAEJPAVCOpenMetadataProp@@@Z @ 0x69C4FA73
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z @ 0x69C4FC1B (-_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetName@COpenMetadataProp@@QAEJPBG@Z @ 0x69C4EBC2 (-SetName@COpenMetadataProp@@QAEJPBG@Z.c)
 *     ?SetType@COpenMetadataProp@@QAEXPBG@Z @ 0x69C4ECEF (-SetType@COpenMetadataProp@@QAEXPBG@Z.c)
 *     ?_FindMappedAttributeItem@XmlToPropsEngine@@IAEPBUXMLPROP_ITEM@@PBG@Z @ 0x69C4F605 (-_FindMappedAttributeItem@XmlToPropsEngine@@IAEPBUXMLPROP_ITEM@@PBG@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C500F6 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IAEJW4XmlNodeType@@@Z @ 0x69C50779 (-_StoreUnmappedEntity@XmlToPropsEngine@@IAEJW4XmlNodeType@@@Z.c)
 */

int __thiscall XmlToPropsEngine::_ProcessAttributes(XmlToPropsEngine *this, struct COpenMetadataProp *a2)
{
  int i; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, PCWSTR *, _DWORD); // ecx
  int (__thiscall *v5)(_DWORD, _DWORD, PCWSTR *, _DWORD); // ecx
  int v6; // esi
  int (__thiscall *v8)(_DWORD, _DWORD, PCWSTR *, _DWORD); // ecx
  int (__thiscall *v9)(_DWORD, _DWORD, PCWSTR *, _DWORD); // ecx
  int **MappedAttributeItem; // eax
  PCWSTR psz1; // [esp+20h] [ebp-10h] BYREF
  PCWSTR psz2; // [esp+24h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+28h] [ebp-8h] BYREF

  (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 1) + 28))(
    *(_DWORD *)(**((_DWORD **)this + 1) + 28),
    *((_DWORD *)this + 1),
    &v13);
  for ( i = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 32))(
              *(_DWORD *)(**((_DWORD **)this + 1) + 32),
              *((_DWORD *)this + 1));
        ;
        i = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 36))(
              *(_DWORD *)(**((_DWORD **)this + 1) + 36),
              *((_DWORD *)this + 1)) )
  {
    v6 = i;
    if ( i )
      break;
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, PCWSTR *, _DWORD))(**((_DWORD **)this + 1) + 56);
    if ( v4(v4, *((_DWORD *)this + 1), &psz2, 0) < 0 )
      continue;
    if ( !a2 )
    {
      MappedAttributeItem = XmlToPropsEngine::_FindMappedAttributeItem(this, psz2);
      if ( MappedAttributeItem )
      {
        XmlToPropsEngine::_SaveStringValueIntoPropStore(this, (const struct XMLPROP_ITEM *)MappedAttributeItem);
        continue;
      }
LABEL_17:
      XmlToPropsEngine::_StoreUnmappedEntity(this, XmlNodeType_Attribute);
      continue;
    }
    if ( StrCmpIW(L"schema", psz2) )
    {
      if ( StrCmpIW(L"name", psz2) )
      {
        if ( StrCmpIW(L"type", psz2) )
          goto LABEL_17;
        v9 = *(int (__thiscall **)(_DWORD, _DWORD, PCWSTR *, _DWORD))(**((_DWORD **)this + 1) + 64);
        if ( v9(v9, *((_DWORD *)this + 1), &psz1, 0) >= 0 )
          COpenMetadataProp::SetType(a2, psz1);
      }
      else
      {
        v8 = *(int (__thiscall **)(_DWORD, _DWORD, PCWSTR *, _DWORD))(**((_DWORD **)this + 1) + 64);
        if ( v8(v8, *((_DWORD *)this + 1), &psz1, 0) >= 0 )
          COpenMetadataProp::SetName((LPVOID *)a2, psz1);
      }
    }
    else
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, PCWSTR *, _DWORD))(**((_DWORD **)this + 1) + 64);
      v6 = v5(v5, *((_DWORD *)this + 1), &psz1, 0);
      if ( v6 >= 0 && UrlCompareW(psz1, L"http://schemas.microsoft.com/windows/2008/propertynamespace", 0) )
      {
        CoTaskMemFree(*(LPVOID *)a2);
        *(_DWORD *)a2 = 0;
        *((_WORD *)a2 + 2) = 31;
        return v6 != 1 ? v6 : 0;
      }
    }
  }
  return v6 != 1 ? v6 : 0;
}
