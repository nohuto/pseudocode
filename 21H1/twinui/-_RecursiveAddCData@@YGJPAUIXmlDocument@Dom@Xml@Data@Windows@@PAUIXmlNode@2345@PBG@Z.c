/*
 * XREFs of ?_RecursiveAddCData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@PBG@Z @ 0x1021200C
 * Callers:
 *     ?_CreateAndAddElementWithText@@YGJPBG0PAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x10211EDB (-_CreateAndAddElementWithText@@YGJPBG0PAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@W4E.c)
 *     ?_RecursiveAddCData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@PBG@Z @ 0x1021200C (-_RecursiveAddCData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@PBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_CreateAndAddCDataToNode@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@PBG@Z @ 0x10211E0B (-_CreateAndAddCDataToNode@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@PBG@Z.c)
 *     ?_RecursiveAddCData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@PBG@Z @ 0x1021200C (-_RecursiveAddCData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@PBG@Z.c)
 */

int __userpurge _RecursiveAddCData@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        wchar_t *Str,
        struct Windows::Data::Xml::Dom::IXmlNode *a4,
        const unsigned __int16 *a5)
{
  wchar_t *v7; // eax
  int v8; // esi
  struct Windows::Data::Xml::Dom::IXmlNode *v10; // [esp+0h] [ebp-1Ch]
  struct Windows::Data::Xml::Dom::IXmlNode *v11; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-18h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-18h]
  struct Windows::Data::Xml::Dom::IXmlDocument *v14[3]; // [esp+Ch] [ebp-10h] BYREF
  wchar_t *v15; // [esp+18h] [ebp-4h]

  v7 = _wcsstr(Str, L"]]>");
  v15 = v7;
  if ( !v7 )
    return _CreateAndAddCDataToNode(a1, a2, (struct Windows::Data::Xml::Dom::IXmlDocument *)Str, v10, v12);
  memset(v14, 0, sizeof(v14));
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v14,
         Str,
         ((char *)v7 - (char *)Str + 4) >> 1);
  if ( v8 >= 0 )
  {
    v8 = _CreateAndAddCDataToNode(a1, a2, v14[0], v10, v12);
    if ( v8 >= 0 )
      v8 = _RecursiveAddCData(v15 + 2, v11, v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
  return v8;
}
