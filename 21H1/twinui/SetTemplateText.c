/*
 * XREFs of SetTemplateText @ 0x10370015
 * Callers:
 *     ?ShowToast@@YGJPBG0PAU?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Foundation@Windows@@@Z @ 0x103701CC (-ShowToast@@YGJPBG0PAU-$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAUIIn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10211800 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 */

int __fastcall SetTemplateText(_DWORD **a1, int a2, int a3)
{
  int v4; // esi
  int v5; // edi
  int v6; // edi
  int v8; // [esp+Ch] [ebp-2A0h] BYREF
  int v9; // [esp+10h] [ebp-29Ch] BYREF
  int v10; // [esp+14h] [ebp-298h] BYREF
  int v11; // [esp+18h] [ebp-294h] BYREF
  int v12; // [esp+1Ch] [ebp-290h] BYREF
  HSTRING string; // [esp+20h] [ebp-28Ch] BYREF
  WCHAR sourceString[260]; // [esp+38h] [ebp-274h] BYREF
  unsigned __int16 v15[50]; // [esp+240h] [ebp-6Ch] BYREF

  v8 = 0;
  v11 = a2;
  v12 = a3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
         **a1,
         a1,
         &_GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b,
         &v8);
  if ( v4 >= 0 )
  {
    qmemcpy(v15, L"/toast/visual/binding/text[number(@id) = '%d']", 0x5Eu);
    v4 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x104u, v15, v11);
    if ( v4 >= 0 )
    {
      v9 = 0;
      v5 = v8;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
      Windows::Internal::StringReference::_ConstructorHelper(&string, sourceString);
      v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             string,
             &v9);
      if ( v4 >= 0 )
      {
        v10 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        v4 = ((int (__thiscall *)(_DWORD, _DWORD **, int, int *))(*a1)[11])((*a1)[11], a1, v12, &v10);
        if ( v4 >= 0 )
        {
          v11 = 0;
          v4 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(
                 &v10,
                 &v11);
          if ( v4 >= 0 )
          {
            v12 = 0;
            v6 = v9;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
            v4 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v6 + 88))(
                   *(_DWORD *)(*(_DWORD *)v6 + 88),
                   v6,
                   v11,
                   &v12);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v4;
}
