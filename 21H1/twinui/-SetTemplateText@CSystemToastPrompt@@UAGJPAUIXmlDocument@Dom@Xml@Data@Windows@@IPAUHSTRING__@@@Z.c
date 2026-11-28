/*
 * XREFs of ?SetTemplateText@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@IPAUHSTRING__@@@Z @ 0x102FCDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10211800 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 *     _RemoveAllChildren @ 0x102FD49C (_RemoveAllChildren.c)
 *     ?_SanitizeStringForXml@CSystemToastPrompt@@AAEJPAUHSTRING__@@PAPAU2@@Z @ 0x102FD5C9 (-_SanitizeStringForXml@CSystemToastPrompt@@AAEJPAUHSTRING__@@PAPAU2@@Z.c)
 */

int __stdcall CSystemToastPrompt::SetTemplateText(
        CSystemToastPrompt *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        unsigned int a3,
        HSTRING a4)
{
  int v4; // esi
  int v5; // edi
  CSystemToastPrompt *v6; // ecx
  int v7; // edi
  int v9; // [esp+8h] [ebp-23Ch] BYREF
  int v10; // [esp+Ch] [ebp-238h] BYREF
  HSTRING string; // [esp+10h] [ebp-234h] BYREF
  int v12; // [esp+14h] [ebp-230h] BYREF
  HSTRING v13; // [esp+18h] [ebp-22Ch] BYREF
  int v14; // [esp+1Ch] [ebp-228h] BYREF
  HSTRING v15; // [esp+20h] [ebp-224h] BYREF
  WCHAR sourceString[260]; // [esp+38h] [ebp-20Ch] BYREF

  v10 = 0;
  v13 = a4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  v4 = (**(int (__thiscall ***)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
         &v10);
  if ( v4 >= 0 )
  {
    v4 = StringCchPrintfW(
           (unsigned __int16 *)sourceString,
           0x104u,
           L"/toast/visual/binding/text[number(@id) = '%d']",
           a3);
    if ( v4 >= 0 )
    {
      v14 = 0;
      v5 = v10;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      Windows::Internal::StringReference::_ConstructorHelper(&v15, sourceString);
      v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             v15,
             &v14);
      if ( v4 >= 0 )
      {
        RemoveAllChildren(v14);
        string = 0;
        v4 = CSystemToastPrompt::_SanitizeStringForXml(v6, v13, &string);
        if ( v4 >= 0 )
        {
          v12 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
          v4 = (*(int (__thiscall **)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, int *))(*(_DWORD *)a2 + 44))(
                 *(_DWORD *)(*(_DWORD *)a2 + 44),
                 a2,
                 string,
                 &v12);
          if ( v4 >= 0 )
          {
            v13 = 0;
            v9 = 0;
            v4 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                   &v12,
                   (int *)&v13);
            if ( v4 >= 0 )
            {
              v7 = v14;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
              v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v7 + 88))(
                     *(_DWORD *)(*(_DWORD *)v7 + 88),
                     v7,
                     v13,
                     &v9);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
        }
        if ( string )
          WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v4;
}
