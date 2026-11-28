/*
 * XREFs of ?Show@CSharableItemSelectorFlyout@@UAGJABUtagPOINT@@@Z @ 0x103808B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YGPAVItemList@DirectUI@@PAVElement@1@@Z @ 0x102B36A8 (--$element_cast@VItemList@DirectUI@@@@YGPAVItemList@DirectUI@@PAVElement@1@@Z.c)
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AAEJXZ @ 0x10380A6F (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AAEJXZ.c)
 *     ?DUI_GetElementChild@@YGPAVElement@DirectUI@@PAV12@H@Z @ 0x103E1B8A (-DUI_GetElementChild@@YGPAVElement@DirectUI@@PAV12@H@Z.c)
 */

int __userpurge CSharableItemSelectorFlyout::Show@<eax>(
        const unsigned __int16 **a1@<edi>,
        CSharableItemSelectorFlyout *this,
        const struct tagPOINT *a3)
{
  signed int LastError; // eax
  int FlyoutContent; // esi
  bool v5; // sf
  LPVOID v6; // edi
  HINSTANCE v7; // ecx
  int v8; // edi
  int v9; // eax
  void *v10; // edi
  struct DirectUI::Element *ElementChild; // eax
  struct DirectUI::Element *v14; // [esp-4h] [ebp-2Ch]
  unsigned __int16 *v15; // [esp+0h] [ebp-28h]
  int v16; // [esp+0h] [ebp-28h]
  _DWORD v17[3]; // [esp+8h] [ebp-20h] BYREF
  tagPOINT Point; // [esp+14h] [ebp-14h] BYREF
  unsigned int v19; // [esp+1Ch] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+20h] [ebp-8h] BYREF
  unsigned __int16 v21; // [esp+24h] [ebp-4h] BYREF

  Point = *a3;
  if ( ClientToScreen(*((HWND *)this + 4), &Point) )
  {
    FlyoutContent = CSharableItemSelectorFlyout::_CreateFlyoutContent(this);
    if ( FlyoutContent >= 0 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      FlyoutContent = CoCreateInstance(
                        &CLSID_PickerFlyoutFactory,
                        0,
                        1u,
                        &_GUID_edb95e7c_3b0b_4ce2_b38e_9d609c43ad1e,
                        &ppv);
      if ( FlyoutContent >= 0 )
      {
        v6 = ppv;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 8);
        FlyoutContent = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, tagPOINT *, char *))(*(_DWORD *)v6 + 16))(
                          *(_DWORD *)(*(_DWORD *)v6 + 16),
                          v6,
                          *((_DWORD *)this + 4),
                          &Point,
                          (char *)this + 32);
        if ( FlyoutContent >= 0 )
        {
          FlyoutContent = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 8) + 172))(
                            *(_DWORD *)(**((_DWORD **)this + 8) + 172),
                            *((_DWORD *)this + 8),
                            *((_DWORD *)this + 10));
          if ( FlyoutContent >= 0 )
          {
            v8 = 0;
            FlyoutContent = -2147467259;
            memset(v17, 0, sizeof(v17));
            if ( Windows::Internal::ResourceString::FindAndSize(
                   0xABFu,
                   (HMODULE)&_ImageBase,
                   v7,
                   (const WCHAR **)&v19,
                   &v21,
                   a1,
                   v15) )
            {
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v17,
                     (unsigned __int16 *)v19,
                     v21);
              v8 = v17[0];
              FlyoutContent = v9;
            }
            if ( FlyoutContent >= 0 )
            {
              FlyoutContent = (*(int (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 8) + 128))(
                                *(_DWORD *)(**((_DWORD **)this + 8) + 128),
                                *((_DWORD *)this + 8),
                                v8,
                                1);
              if ( FlyoutContent >= 0 )
              {
                v10 = element_cast<DirectUI::ItemList>(*((void **)this + 10));
                FlyoutContent = (*(int (__thiscall **)(void *, _DWORD))(*(_DWORD *)v10 + 180))(v10, 0);
                if ( FlyoutContent >= 0 )
                {
                  ElementChild = DUI_GetElementChild(v14, v16);
                  if ( ElementChild )
                    (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)ElementChild + 84))(ElementChild);
                  FlyoutContent = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 8) + 136))(
                                    *(_DWORD *)(**((_DWORD **)this + 8) + 136),
                                    *((_DWORD *)this + 8));
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v17);
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    }
  }
  else
  {
    LastError = GetLastError();
    FlyoutContent = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      FlyoutContent = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return FlyoutContent;
}
