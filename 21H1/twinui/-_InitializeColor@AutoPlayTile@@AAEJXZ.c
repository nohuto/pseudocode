/*
 * XREFs of ?_InitializeColor@AutoPlayTile@@AAEJXZ @ 0x101CD5CB
 * Callers:
 *     ?InitUI@AutoPlayTile@@QAEJPBG00@Z @ 0x101CB590 (-InitUI@AutoPlayTile@@QAEJPBG00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall AutoPlayTile::_InitializeColor(AutoPlayTile *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v4; // edi
  HRESULT v5; // esi
  int v6; // ecx
  int v7; // eax
  int pvParam; // [esp+8h] [ebp-18h] BYREF
  int v10; // [esp+Ch] [ebp-14h]
  int v11; // [esp+10h] [ebp-10h]
  PCWSTR pszItem; // [esp+14h] [ebp-Ch] BYREF
  int v13; // [esp+18h] [ebp-8h] BYREF
  void *ppv; // [esp+1Ch] [ebp-4h] BYREF

  v2 = StrToID(L"eIconContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = Descendent;
  if ( !Descendent )
    return -2147467259;
  v6 = *((_DWORD *)this + 66);
  if ( !v6 )
    return DirectUI::Element::SetBackgroundColor(Descendent, *((_DWORD *)this + 73) | 0xFF000000);
  v13 = 0;
  pszItem = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int, PCWSTR *))(*(_DWORD *)v6 + 104))(
         *(_DWORD *)(*(_DWORD *)v6 + 104),
         v6,
         &pszItem);
  if ( v5 >= 0 )
  {
    if ( *pszItem )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      v5 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             pszItem,
             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &ppv);
      if ( v5 >= 0 )
        v5 = (*(int (__thiscall **)(_DWORD, void *, int *, int *))(*(_DWORD *)ppv + 72))(
               *(_DWORD *)(*(_DWORD *)ppv + 72),
               ppv,
               PKEY_Tile_Background,
               &v13);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      v7 = v13;
    }
    else
    {
      pvParam = 12;
      v10 = 0;
      v11 = 0;
      SystemParametersInfoW(0x42u, 0xCu, &pvParam, 0);
      if ( (v10 & 1) != 0 )
        v7 = ColorFromEnumI(20355);
      else
        v7 = ColorFromEnumI(20011);
      v13 = v7;
    }
    if ( v5 >= 0 )
      v5 = DirectUI::Element::SetBackgroundColor(v4, v7 | 0xFF000000);
  }
  CoTaskMemFree((LPVOID)pszItem);
  return v5;
}
