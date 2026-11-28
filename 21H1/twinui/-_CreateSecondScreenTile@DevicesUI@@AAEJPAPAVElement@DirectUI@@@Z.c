/*
 * XREFs of ?_CreateSecondScreenTile@DevicesUI@@AAEJPAPAVElement@DirectUI@@@Z @ 0x10403205
 * Callers:
 *     ?_AddSecondScreenTile@DevicesUI@@AAEJXZ @ 0x10403022 (-_AddSecondScreenTile@DevicesUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ??$As@UIDeviceTileBuilder@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDeviceTileBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x10402065 (--$As@UIDeviceTileBuilder@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIDev.c)
 */

int __thiscall DevicesUI::_CreateSecondScreenTile(DevicesUI *this, struct DirectUI::Element **a2)
{
  int v2; // esi
  int v3; // ebx
  const unsigned __int16 *v4; // edi
  HINSTANCE v5; // ecx
  int v6; // eax
  int v7; // eax
  const unsigned __int16 **v9; // [esp+0h] [ebp-34h]
  const unsigned __int16 **v10; // [esp+0h] [ebp-34h]
  unsigned __int16 *v11; // [esp+4h] [ebp-30h]
  unsigned __int16 *v12; // [esp+4h] [ebp-30h]
  _DWORD v13[3]; // [esp+Ch] [ebp-28h] BYREF
  _DWORD v14[3]; // [esp+18h] [ebp-1Ch] BYREF
  DevicesUI *v15; // [esp+24h] [ebp-10h]
  unsigned int v16; // [esp+28h] [ebp-Ch] BYREF
  DirectUI::Element *v17; // [esp+2Ch] [ebp-8h] BYREF
  unsigned __int16 v18[2]; // [esp+30h] [ebp-4h] BYREF

  v15 = this;
  v2 = -2147467259;
  *a2 = 0;
  v3 = 0;
  v17 = 0;
  v4 = 0;
  memset(v13, 0, sizeof(v13));
  memset(v14, 0, sizeof(v14));
  if ( Windows::Internal::ResourceString::FindAndSize(
         0x256Cu,
         (HMODULE)&_ImageBase,
         0,
         (const WCHAR **)&v16,
         v18,
         v9,
         v11) )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v13,
           (unsigned __int16 *)v16,
           v18[0]);
    v3 = v13[0];
    v2 = v6;
  }
  if ( v2 < 0 )
    goto LABEL_13;
  v2 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         0x256Du,
         (HMODULE)&_ImageBase,
         v5,
         (const WCHAR **)&v16,
         v18,
         v10,
         v12) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v14,
           (unsigned __int16 *)v16,
           v18[0]);
    v4 = (const unsigned __int16 *)v14[0];
    v2 = v7;
  }
  if ( v2 < 0 )
    goto LABEL_13;
  *(_DWORD *)v18 = 0;
  v2 = Microsoft::WRL::ComPtr<IUnknown>::As<IDeviceTileBuilder>((_DWORD *)v15 + 107, (int *)v18);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, int, const wchar_t *, int, DirectUI::Element **))(**(_DWORD **)v18 + 16))(
           *(_DWORD *)(**(_DWORD **)v18 + 16),
           *(_DWORD *)v18,
           L"secondscreen",
           v3,
           L"%SystemRoot%\\System32\\twinui.dll,-9611",
           1,
           &v17);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::SetID(v17, L"secondscreen");
      if ( v2 >= 0 )
        v2 = DirectUI::Element::SetAccName(v17, v4);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v18);
  if ( v2 < 0 )
  {
LABEL_13:
    if ( v17 )
      DirectUI::Element::Destroy(v17, 0);
  }
  else
  {
    *a2 = v17;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
  return v2;
}
