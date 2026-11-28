/*
 * XREFs of ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z @ 0x10288B5B
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@N@Z @ 0x10284971 (-DUI_SetElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@N@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z @ 0x102851A8 (-GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z.c)
 *     ?GetUIName@CStoreHandler@@UAGJPAPAG@Z @ 0x10285290 (-GetUIName@CStoreHandler@@UAGJPAPAG@Z.c)
 *     ?SetHintAppInfo@CStoreHandler@@QAEJPBG0@Z @ 0x102872D4 (-SetHintAppInfo@CStoreHandler@@QAEJPBG0@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x103D993C (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __thiscall CImmersiveOpenWithUI::_CreateElementForStoreTile(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element **a2)
{
  int v3; // esi
  int v4; // eax
  int v5; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, void *, int, DirectUI::Element **); // ecx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // edi
  bool v9; // zf
  int UIName; // eax
  int v11; // ecx
  PCWSTR pszItem; // [esp+38h] [ebp-24h] BYREF
  int v14; // [esp+3Ch] [ebp-20h]
  int v15; // [esp+40h] [ebp-1Ch]
  WCHAR Buffer[2]; // [esp+44h] [ebp-18h] BYREF
  int v17; // [esp+48h] [ebp-14h]
  int v18; // [esp+4Ch] [ebp-10h]
  unsigned __int16 *v19; // [esp+50h] [ebp-Ch] BYREF
  void *ppv; // [esp+54h] [ebp-8h] BYREF
  DirectUI::Element *v21; // [esp+58h] [ebp-4h] BYREF

  *a2 = 0;
  v3 = -2147467259;
  v21 = 0;
  v19 = 0;
  ppv = 0;
  if ( (Windows::Internal::String::GetLpcwstr((HSTRING *)this + 341, (const unsigned __int16 **)&v19) < 0
     || Windows::Internal::String::GetLpcwstr((HSTRING *)this + 340, (const unsigned __int16 **)&ppv) < 0)
    && *((_BYTE *)this + 304) )
  {
    goto LABEL_19;
  }
  if ( (*((_BYTE *)this + 308) & 0x20) != 0 )
  {
    v3 = CStoreHandler::SetHintAppInfo(*((CStoreHandler **)this + 342), v19, (unsigned __int16 *)ppv);
    if ( v3 < 0 )
      goto LABEL_19;
  }
  v4 = *((_DWORD *)this + 342);
  pszItem = 0;
  v14 = 0;
  v15 = 0;
  v5 = *(_DWORD *)(v4 + 12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszItem);
  v14 = -1;
  v15 = -1;
  v3 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, PCWSTR *))(*(_DWORD *)v5 + 12))(
         *(_DWORD *)(*(_DWORD *)v5 + 12),
         v5,
         458757,
         0,
         &pszItem);
  if ( v3 >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v3 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           pszItem,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &ppv);
    if ( v3 >= 0 )
    {
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, void *, int, DirectUI::Element **))(**((_DWORD **)this + 35) + 24);
      v3 = v6(v6, *((_DWORD *)this + 35), ppv, 6, &v21);
      if ( v3 >= 0 )
      {
        DirectUI::Element::SetID(v21, L"StoreTile");
        v7 = StrToID(L"DisplayName");
        Descendent = DirectUI::Element::FindDescendent(v21, v7);
        if ( Descendent )
        {
          v9 = (*((_BYTE *)this + 308) & 0x20) == 0;
          *(_DWORD *)Buffer = 0;
          v17 = 0;
          v18 = 0;
          if ( v9 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
            v17 = -1;
            v18 = -1;
            UIName = TResourceStringAllocCopyEx<unsigned short *>(
                       (int)&_ImageBase,
                       v11,
                       (wil::TraceLoggingProvider *)ResourceStringAllocCopyExCoAlloc,
                       v11,
                       (int)Buffer);
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
            v17 = -1;
            v18 = -1;
            UIName = CStoreHandler::GetUIName(*((CStoreHandler **)this + 342), Buffer);
          }
          v3 = UIName;
          if ( UIName >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)Buffer);
            DirectUI::Element::SetAccName(v21, *(const unsigned __int16 **)Buffer);
            DUI_SetElementFontSizeForScaleFactor(Descendent, *((double *)this + 37));
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)Buffer);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszItem);
  if ( v3 < 0 )
  {
LABEL_19:
    if ( v21 )
      DirectUI::Element::Destroy(v21, 1);
  }
  else
  {
    *a2 = v21;
  }
  return v3;
}
