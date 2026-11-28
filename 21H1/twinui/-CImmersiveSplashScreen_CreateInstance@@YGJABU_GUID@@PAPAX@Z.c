/*
 * XREFs of ?CImmersiveSplashScreen_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x103A8066
 * Callers:
 *     ?CreateInstance@CImmersiveSplashScreenCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x103A4B90 (-CreateInstance@CImmersiveSplashScreenCF@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISettingsProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7EF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISet.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@VCImmersiveSplashScreen@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCImmersiveSplashScreen@@@12@XZ @ 0x103A7E07 (--$Make@VCImmersiveSplashScreen@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCImmersiveSplashScree.c)
 */

int __fastcall CImmersiveSplashScreen_CreateInstance(int a1, _DWORD *a2)
{
  int *v4; // eax
  _DWORD **v5; // esi
  int v6; // eax
  int v7; // esi
  _DWORD **v9; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  *a2 = 0;
  v4 = Microsoft::WRL::Details::Make<CImmersiveSplashScreen,>(&v10);
  v5 = (_DWORD **)*v4;
  *v4 = 0;
  v6 = v10;
  v9 = v5;
  if ( v10 )
  {
    v10 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISettingsProvider>::Release(v6);
  }
  if ( v5 )
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, int, _DWORD *))**v5)(**v5, v5, a1, a2);
  else
    v7 = -2147024882;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v7;
}
