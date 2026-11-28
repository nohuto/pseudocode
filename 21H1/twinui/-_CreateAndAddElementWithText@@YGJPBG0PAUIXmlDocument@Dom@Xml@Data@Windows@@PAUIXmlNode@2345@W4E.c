/*
 * XREFs of ?_CreateAndAddElementWithText@@YGJPBG0PAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x10211EDB
 * Callers:
 *     ?AddEvent@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4XLSEventType@1@@Z @ 0x10211830 (-AddEvent@XMLSerializer@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4XLSEventType@1@@Z.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YGJPBG0PAPAG@Z @ 0x10211C52 (-SerializeLocalSuggestion@XMLSerializer@@YGJPBG0PAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10211800 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 *     ?_RecursiveAddCData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@PBG@Z @ 0x1021200C (-_RecursiveAddCData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@PBG@Z.c)
 *     ?_SetTextOnNode@@YGJPAUIXmlNode@Dom@Xml@Data@Windows@@PAUIXmlText@2345@@Z @ 0x10212098 (-_SetTextOnNode@@YGJPAUIXmlNode@Dom@Xml@Data@Windows@@PAUIXmlText@2345@@Z.c)
 */

int __fastcall _CreateAndAddElementWithText(const WCHAR *a1, WCHAR *a2, int a3, int a4, int a5)
{
  int v5; // eax
  int v6; // esi
  int v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-44h]
  struct Windows::Data::Xml::Dom::IXmlNode *v10; // [esp+0h] [ebp-44h]
  struct Windows::Data::Xml::Dom::IXmlNode *v11; // [esp+0h] [ebp-44h]
  unsigned __int16 **v12; // [esp+4h] [ebp-40h]
  unsigned __int16 *v13; // [esp+4h] [ebp-40h]
  struct Windows::Data::Xml::Dom::IXmlText *v14; // [esp+4h] [ebp-40h]
  const unsigned __int16 *v16; // [esp+14h] [ebp-30h] BYREF
  int v17; // [esp+18h] [ebp-2Ch] BYREF
  int v18; // [esp+1Ch] [ebp-28h] BYREF
  PCWSTR v19; // [esp+20h] [ebp-24h] BYREF
  HSTRING_HEADER v20; // [esp+24h] [ebp-20h] BYREF

  v17 = 0;
  v19 = a1;
  v16 = (const unsigned __int16 *)a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v19, v16, v9, v12);
  v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)a3 + 36))(
         *(_DWORD *)(*(_DWORD *)a3 + 36),
         a3,
         *(_DWORD *)(v5 + 20),
         &v17);
  if ( v6 >= 0 )
  {
    v18 = 0;
    v6 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(&v17, &v18);
    if ( v6 >= 0 )
    {
      if ( a5 == 1 )
      {
        v6 = _RecursiveAddCData((wchar_t *)a2, v10, v13);
      }
      else
      {
        v19 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
               &v20,
               (PCWSTR *)&v16,
               v16,
               (const unsigned __int16 *)v10,
               (unsigned __int16 **)v13);
        v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD, PCWSTR *))(*(_DWORD *)a3 + 44))(
               *(_DWORD *)(*(_DWORD *)a3 + 44),
               a3,
               *(_DWORD *)(v7 + 20),
               &v19);
        if ( v6 >= 0 )
          v6 = _SetTextOnNode(v11, v14);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
      }
      if ( v6 >= 0 )
      {
        v19 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
        v6 = (*(int (__thiscall **)(_DWORD, int, int, PCWSTR *))(*(_DWORD *)a4 + 88))(
               *(_DWORD *)(*(_DWORD *)a4 + 88),
               a4,
               v18,
               &v19);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  return v6;
}
