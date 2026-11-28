/*
 * XREFs of ?_InitializeFromFolderAndDOM@CLayoutFolder@@AAEJPAV1@PAUIXMLDOMElement@@@Z @ 0x69B1633C
 * Callers:
 *     ?_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B15448 (-_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z @ 0x69B16096 (-_GetPropertyStoreForItem@CLayoutFolder@@AAEJHPBGPAPAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?GetRoot@CLayoutFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B14330 (-GetRoot@CLayoutFolder@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall CLayoutFolder::_InitializeFromFolderAndDOM(
        CLayoutFolder *this,
        struct CLayoutFolder *a2,
        struct IXMLDOMElement *punk)
{
  const WCHAR *v4; // ecx
  const WCHAR *v5; // ecx
  const WCHAR *v6; // ecx
  const WCHAR *v7; // ecx
  struct IXMLDOMElement *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-8h]

  StringCchCopyW(260, (char *)this + 56, (unsigned __int16 *)a2 + 28, v10, v11);
  *((_DWORD *)this + 150) = *((_DWORD *)a2 + 150);
  *((_DWORD *)this + 151) = *((_DWORD *)a2 + 151);
  *((_DWORD *)this + 152) = *((_DWORD *)a2 + 152);
  *((_DWORD *)this + 153) = *((_DWORD *)a2 + 153);
  *((_DWORD *)this + 154) = *((_DWORD *)a2 + 154);
  *((_DWORD *)this + 155) = *((_DWORD *)a2 + 155);
  *((_DWORD *)this + 156) = *((_DWORD *)a2 + 156);
  *((_DWORD *)this + 157) = *((_DWORD *)a2 + 157);
  v4 = (const WCHAR *)*((_DWORD *)a2 + 146);
  if ( v4 )
    SHStrDupW(v4, (LPWSTR *)this + 146);
  v5 = (const WCHAR *)*((_DWORD *)a2 + 147);
  if ( v5 )
    SHStrDupW(v5, (LPWSTR *)this + 147);
  v6 = (const WCHAR *)*((_DWORD *)a2 + 148);
  if ( v6 )
    SHStrDupW(v6, (LPWSTR *)this + 148);
  v7 = (const WCHAR *)*((_DWORD *)a2 + 149);
  if ( v7 )
    SHStrDupW(v7, (LPWSTR *)this + 149);
  v8 = punk;
  if ( punk )
    *((_BYTE *)this + 2752) = 1;
  else
    v8 = (struct IXMLDOMElement *)*((_DWORD *)a2 + 145);
  IUnknown_Set((IUnknown **)this + 145, v8);
  return CLayoutFolder::GetRoot(
           (int)a2,
           (struct CLayoutFolder *)((char *)a2 + 28),
           (struct _ITEMIDLIST_ABSOLUTE **)this + 689);
}
