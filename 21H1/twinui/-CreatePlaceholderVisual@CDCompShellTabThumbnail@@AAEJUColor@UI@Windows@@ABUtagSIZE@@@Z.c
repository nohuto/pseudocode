/*
 * XREFs of ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AAEJUColor@UI@Windows@@ABUtagSIZE@@@Z @ 0x1022CC0F
 * Callers:
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DD25 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YGJPAUIDCompositionDesktopDevice@@PAUIDCompositionVisual2@@MM@Z @ 0x100E36B4 (--$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YGJPAUIDCom.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IAEJKEPAPAUIDCompositionVisual2@@@Z @ 0x100E3753 (-_CreateColorVisual@CDCompAbstractThumbnail@@IAEJKEPAPAUIDCompositionVisual2@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CDCompShellTabThumbnail::CreatePlaceholderVisual(int *this, unsigned int a2, int *a3)
{
  void *ColorVisual; // esi
  int v5; // edx
  int v6; // esi
  int *v7; // edi
  float v9; // [esp+4h] [ebp-28h]
  unsigned int v10; // [esp+8h] [ebp-24h]
  const char *v11; // [esp+Ch] [ebp-20h]
  int v12; // [esp+10h] [ebp-1Ch]
  float v13; // [esp+18h] [ebp-14h]
  float v14; // [esp+18h] [ebp-14h]
  struct IDCompositionVisual2 *v15[4]; // [esp+1Ch] [ebp-10h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  v15[0] = 0;
  v15[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v15);
  ColorVisual = (void *)CDCompAbstractThumbnail::_CreateColorVisual(
                          (CDCompAbstractThumbnail *)this,
                          (GDIHelpers *)((a2 >> 8) & 0xFF0000 | *(unsigned __int16 *)((char *)&a2 + 1)),
                          0xFFu,
                          v15);
  if ( (int)ColorVisual >= 0 )
  {
    v13 = (float)a3[1];
    v9 = v13;
    v14 = (float)*a3;
    ColorVisual = (void *)DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(
                            this[72],
                            (int)v15[0],
                            v14,
                            v9);
    if ( (int)ColorVisual >= 0 )
    {
      v6 = this[72];
      v7 = this + 20;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
      ColorVisual = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 24))(
                              *(_DWORD *)(*(_DWORD *)v6 + 24),
                              v6,
                              v7);
      if ( (int)ColorVisual >= 0 )
      {
        ColorVisual = (void *)(*(int (__thiscall **)(_DWORD, int, struct IDCompositionVisual2 *, _DWORD, _DWORD))(*(_DWORD *)*v7 + 64))(
                                *(_DWORD *)(*(_DWORD *)*v7 + 64),
                                *v7,
                                v15[0],
                                0,
                                0);
        if ( (int)ColorVisual >= 0 )
        {
          ColorVisual = 0;
          goto LABEL_11;
        }
        v5 = 2414;
      }
      else
      {
        v5 = 2413;
      }
    }
    else
    {
      v5 = 2412;
    }
  }
  else
  {
    v5 = 2411;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    ColorVisual,
    v10,
    v11,
    v12);
LABEL_11:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v15);
  return ColorVisual;
}
