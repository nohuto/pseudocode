/*
 * XREFs of ?AddAudioElement@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@@Z @ 0x102FC6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10211800 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 *     ??$?0$03@StringReference@Internal@Windows@@QAE@AAY03$$CBG@Z @ 0x102FC267 (--$-0$03@StringReference@Internal@Windows@@QAE@AAY03$$CBG@Z.c)
 *     ??$?0$05@StringReference@Internal@Windows@@QAE@AAY05$$CBG@Z @ 0x102FC2CD (--$-0$05@StringReference@Internal@Windows@@QAE@AAY05$$CBG@Z.c)
 *     ??$?0$06@StringReference@Internal@Windows@@QAE@AAY06$$CBG@Z @ 0x102FC301 (--$-0$06@StringReference@Internal@Windows@@QAE@AAY06$$CBG@Z.c)
 */

int __stdcall CSystemToastPrompt::AddAudioElement(
        CSystemToastPrompt *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        HSTRING a3)
{
  HSTRING *v3; // eax
  const unsigned __int16 *v4; // ecx
  int v5; // esi
  int v6; // esi
  HSTRING *v7; // eax
  int v8; // edi
  HSTRING *v9; // eax
  int v10; // edi
  int v12; // [esp+Ch] [ebp-30h] BYREF
  int v13; // [esp+10h] [ebp-2Ch] BYREF
  int v14; // [esp+14h] [ebp-28h] BYREF
  int v15; // [esp+18h] [ebp-24h] BYREF
  int v16; // [esp+1Ch] [ebp-20h] BYREF
  HSTRING string[6]; // [esp+20h] [ebp-1Ch] BYREF

  v16 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  v3 = Windows::Internal::StringReference::StringReference(string, L"audio");
  v5 = (*(int (__thiscall **)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, HSTRING, int *))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         *v3,
         &v16);
  if ( v5 >= 0 )
  {
    v6 = v16;
    v7 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[4])v4);
    v5 = (*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING))(*(_DWORD *)v6 + 32))(
           *(_DWORD *)(*(_DWORD *)v6 + 32),
           v6,
           *v7,
           a3);
    if ( v5 >= 0 )
    {
      v12 = 0;
      v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(&v16, &v12);
      if ( v5 >= 0 )
      {
        v14 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
        v5 = (**(int (__thiscall ***)(_DWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, GUID *, int *))a2)(
               **(_DWORD **)a2,
               a2,
               &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
               &v14);
        if ( v5 >= 0 )
        {
          v8 = v14;
          v15 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
          v9 = Windows::Internal::StringReference::StringReference(string, L"/toast");
          v5 = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v8 + 24))(
                 *(_DWORD *)(*(_DWORD *)v8 + 24),
                 v8,
                 *v9,
                 &v15);
          if ( v5 >= 0 )
          {
            v10 = v15;
            v13 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
            v5 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v10 + 88))(
                   *(_DWORD *)(*(_DWORD *)v10 + 88),
                   v10,
                   v12,
                   &v13);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v5;
}
