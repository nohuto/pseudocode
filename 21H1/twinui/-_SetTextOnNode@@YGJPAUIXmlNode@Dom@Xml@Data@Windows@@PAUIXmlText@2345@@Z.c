/*
 * XREFs of ?_SetTextOnNode@@YGJPAUIXmlNode@Dom@Xml@Data@Windows@@PAUIXmlText@2345@@Z @ 0x10212098
 * Callers:
 *     ?GetOuterXML@XMLSerializer@@YGJPBGW4XMLSkeletonType@1@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x10211A9D (-GetOuterXML@XMLSerializer@@YGJPBGW4XMLSkeletonType@1@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?_CreateAndAddElementWithText@@YGJPBG0PAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x10211EDB (-_CreateAndAddElementWithText@@YGJPBG0PAUIXmlDocument@Dom@Xml@Data@Windows@@PAUIXmlNode@2345@W4E.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall _SetTextOnNode(int a1, _DWORD **a2)
{
  int v4; // esi
  int v6; // [esp+Ch] [ebp-8h] BYREF
  int v7; // [esp+10h] [ebp-4h] BYREF

  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_1c741d59_2122_47d5_a856_83f3d4214875,
         &v7);
  if ( v4 >= 0 )
  {
    v6 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
    v4 = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)a1 + 88))(
           *(_DWORD *)(*(_DWORD *)a1 + 88),
           a1,
           v7,
           &v6);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v4;
}
