/*
 * XREFs of ?SetLaunchArguments@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@@Z @ 0x102FCC10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$06@StringReference@Internal@Windows@@QAE@AAY06$$CBG@Z @ 0x102FC301 (--$-0$06@StringReference@Internal@Windows@@QAE@AAY06$$CBG@Z.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102FC399 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

int __stdcall CSystemToastPrompt::SetLaunchArguments(
        CSystemToastPrompt *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        HSTRING a3)
{
  int v3; // esi
  int v4; // edi
  HSTRING *v5; // eax
  int v6; // esi
  HSTRING *v7; // eax
  int v9; // [esp+Ch] [ebp-28h] BYREF
  int v10; // [esp+10h] [ebp-24h] BYREF
  int v11; // [esp+14h] [ebp-20h] BYREF
  HSTRING string[6]; // [esp+18h] [ebp-1Ch] BYREF

  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  v3 = (**(int (__thiscall ***)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
         &v10);
  if ( v3 >= 0 )
  {
    v11 = 0;
    v4 = v10;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    v5 = Windows::Internal::StringReference::StringReference(string, L"/toast");
    v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v4 + 24))(
           *(_DWORD *)(*(_DWORD *)v4 + 24),
           v4,
           *v5,
           &v11);
    if ( v3 >= 0 )
    {
      v9 = 0;
      v3 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
             &v11,
             &v9);
      if ( v3 >= 0 )
      {
        v6 = v9;
        v7 = Windows::Internal::StringReference::StringReference(string, L"launch");
        v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING))(*(_DWORD *)v6 + 32))(
               *(_DWORD *)(*(_DWORD *)v6 + 32),
               v6,
               *v7,
               a3);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v3;
}
