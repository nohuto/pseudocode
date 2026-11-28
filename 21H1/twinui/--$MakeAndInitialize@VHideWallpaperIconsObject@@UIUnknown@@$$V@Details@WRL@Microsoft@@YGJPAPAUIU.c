/*
 * XREFs of ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x103CF4D3
 * Callers:
 *     ?CreateHideWallpaperIconsObject@@YGJPAPAUIUnknown@@@Z @ 0x103CF5B2 (-CreateHideWallpaperIconsObject@@YGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x100A56FF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QAEJXZ @ 0x103CF661 (-RuntimeClassInitialize@HideWallpaperIconsObject@@QAEJXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<HideWallpaperIconsObject,IUnknown,>(_DWORD *this)
{
  HideWallpaperIconsObject *v2; // eax
  HideWallpaperIconsObject *v3; // esi
  int v4; // edi

  *this = 0;
  v2 = (HideWallpaperIconsObject *)operator new(0x10u);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v2);
  *(_DWORD *)v3 = &HideWallpaperIconsObject::`vftable';
  *((_BYTE *)v3 + 12) = 0;
  v4 = HideWallpaperIconsObject::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
    v4 = (**(int (__thiscall ***)(_DWORD, HideWallpaperIconsObject *, GUID *, _DWORD *))v3)(
           **(_DWORD **)v3,
           v3,
           &_GUID_00000000_0000_0000_c000_000000000046,
           this);
  (*(void (__thiscall **)(_DWORD, HideWallpaperIconsObject *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
