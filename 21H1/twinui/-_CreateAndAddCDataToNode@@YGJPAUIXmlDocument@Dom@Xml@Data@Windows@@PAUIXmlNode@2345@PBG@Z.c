/*
 * XREFs of ?_CreateAndAddCDataToNode@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@PBG@Z @ 0x10211E0B
 * Callers:
 *     ?_RecursiveAddCData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@PBG@Z @ 0x1021200C (-_RecursiveAddCData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@PBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __userpurge _CreateAndAddCDataToNode@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3,
        struct Windows::Data::Xml::Dom::IXmlNode *a4,
        const unsigned __int16 *a5)
{
  int v7; // eax
  int v8; // esi
  const unsigned __int16 *v10; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v11; // [esp+4h] [ebp-38h]
  _DWORD **v12; // [esp+10h] [ebp-2Ch] BYREF
  int v13; // [esp+14h] [ebp-28h] BYREF
  const unsigned __int16 *v14; // [esp+18h] [ebp-24h] BYREF
  HSTRING_HEADER v15; // [esp+1Ch] [ebp-20h] BYREF

  v12 = 0;
  v14 = (const unsigned __int16 *)a3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (PCWSTR *)&v14, v14, v10, v11);
  v8 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD ***))(*(_DWORD *)a2 + 68))(
         *(_DWORD *)(*(_DWORD *)a2 + 68),
         a2,
         *(_DWORD *)(v7 + 20),
         &v12);
  if ( v8 >= 0 )
  {
    v13 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    v8 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v12)(
           **v12,
           v12,
           &_GUID_1c741d59_2122_47d5_a856_83f3d4214875,
           &v13);
    if ( v8 >= 0 )
    {
      v14 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
      v8 = (*(int (__thiscall **)(_DWORD, int, int, const unsigned __int16 **))(*(_DWORD *)a1 + 88))(
             *(_DWORD *)(*(_DWORD *)a1 + 88),
             a1,
             v13,
             &v14);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  return v8;
}
