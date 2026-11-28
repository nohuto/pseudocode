/*
 * XREFs of ?_SetBannerOnly@CSystemToastPrompt@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x102FD68E
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW4SystemToastPromptResult@@@Z @ 0x102FD0E0 (-ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QAE@AAY04$$CBG@Z @ 0x102FC299 (--$-0$04@StringReference@Internal@Windows@@QAE@AAY04$$CBG@Z.c)
 *     ??$?0$06@StringReference@Internal@Windows@@QAE@AAY06$$CBG@Z @ 0x102FC301 (--$-0$06@StringReference@Internal@Windows@@QAE@AAY06$$CBG@Z.c)
 *     ??$?0$0L@@StringReference@Internal@Windows@@QAE@AAY0L@$$CBG@Z @ 0x102FC367 (--$-0$0L@@StringReference@Internal@Windows@@QAE@AAY0L@$$CBG@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102FC399 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

int __thiscall CSystemToastPrompt::_SetBannerOnly(
        CSystemToastPrompt *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2)
{
  int v2; // esi
  int v3; // edi
  HSTRING *v4; // eax
  int v5; // edi
  HSTRING v6; // esi
  const unsigned __int16 (*v7)[11]; // ecx
  HSTRING *v8; // eax
  int v10; // [esp+8h] [ebp-44h] BYREF
  int v11; // [esp+Ch] [ebp-40h] BYREF
  int v12; // [esp+10h] [ebp-3Ch] BYREF
  HSTRING v13; // [esp+14h] [ebp-38h] BYREF
  HSTRING string[6]; // [esp+2Ch] [ebp-20h] BYREF

  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  v2 = (**(int (__thiscall ***)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
         &v11);
  if ( v2 >= 0 )
  {
    v12 = 0;
    v3 = v11;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    v4 = Windows::Internal::StringReference::StringReference(string, L"/toast");
    v2 = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v3 + 24))(
           *(_DWORD *)(*(_DWORD *)v3 + 24),
           v3,
           *v4,
           &v12);
    if ( v2 >= 0 )
    {
      v10 = 0;
      v2 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
             &v12,
             &v10);
      if ( v2 >= 0 )
      {
        v5 = v10;
        v6 = *Windows::Internal::StringReference::StringReference(string, L"true");
        v8 = Windows::Internal::StringReference::StringReference(&v13, v7);
        v2 = (*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING))(*(_DWORD *)v5 + 32))(
               *(_DWORD *)(*(_DWORD *)v5 + 32),
               v5,
               *v8,
               v6);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v2;
}
