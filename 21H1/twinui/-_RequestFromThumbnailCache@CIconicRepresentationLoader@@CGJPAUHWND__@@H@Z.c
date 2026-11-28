/*
 * XREFs of ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CGJPAUHWND__@@H@Z @ 0x10282923
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_67e7d47e640a1681fbd1ab4f3590ba4a__&_::Run @ 0x10282640 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_67e7d47e640a1681fbd1ab4f3590ba4a__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _PremultiplyAlphaChannel@8 @ 0x1019CBDD (_PremultiplyAlphaChannel@8.c)
 *     ?GetThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z @ 0x102823DD (-GetThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CGJPAUIShellItem@@PAK@Z @ 0x10282880 (-_GetColor@CIconicRepresentationLoader@@CGJPAUIShellItem@@PAK@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CGJPAUHWND__@@PAPAUIShellItem@@@Z @ 0x102828D4 (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CGJPAUHWND__@@PAPAUIShellItem@@@Z.c)
 */

int __fastcall CIconicRepresentationLoader::_RequestFromThumbnailCache(HWND a1, int a2)
{
  int ShellItemFromAppId; // esi
  int v4; // ecx
  void *v5; // edi
  int v6; // eax
  void *v7; // edi
  LONG v9; // [esp+Ch] [ebp-18h] BYREF
  HGDIOBJ ho; // [esp+10h] [ebp-14h] BYREF
  int v11; // [esp+14h] [ebp-10h]
  void *v12; // [esp+18h] [ebp-Ch] BYREF
  int v13; // [esp+1Ch] [ebp-8h] BYREF
  int v14; // [esp+20h] [ebp-4h] BYREF

  v11 = a2;
  v14 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(a1, (void **)&v14);
  if ( ShellItemFromAppId >= 0 )
  {
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(v14, &v9);
    if ( ShellItemFromAppId >= 0 )
    {
      v12 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
      ShellItemFromAppId = GetThreadThumbnailCache(v4, &v12);
      if ( ShellItemFromAppId >= 0 )
      {
        v13 = 0;
        v5 = v12;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
        ShellItemFromAppId = (*(int (__thiscall **)(_DWORD, void *, int, int, int, int *, _DWORD, _DWORD))(*(_DWORD *)v5 + 12))(
                               *(_DWORD *)(*(_DWORD *)v5 + 12),
                               v5,
                               v14,
                               v11,
                               64,
                               &v13,
                               0,
                               0);
        if ( ShellItemFromAppId >= 0 )
        {
          ShellItemFromAppId = (*(int (__thiscall **)(_DWORD, int, HGDIOBJ *))(*(_DWORD *)v13 + 12))(
                                 *(_DWORD *)(*(_DWORD *)v13 + 12),
                                 v13,
                                 &ho);
          if ( ShellItemFromAppId >= 0 )
          {
            v6 = PremultiplyAlphaChannel(ho);
            v7 = (void *)v6;
            if ( v6 )
            {
              DwmpSetImmersiveIconic(a1, v6, v9, v11);
              DeleteObject(v7);
            }
            DeleteObject(ho);
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return ShellItemFromAppId;
}
