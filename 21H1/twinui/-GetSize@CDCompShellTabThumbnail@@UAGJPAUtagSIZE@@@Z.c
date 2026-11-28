/*
 * XREFs of ?GetSize@CDCompShellTabThumbnail@@UAGJPAUtagSIZE@@@Z @ 0x1022D180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?GetSize@CDCompShellTabThumbnail@@AAEJPBUtagSIZE@@PBUtagRECT@@PAU2@@Z @ 0x1022D108 (-GetSize@CDCompShellTabThumbnail@@AAEJPBUtagSIZE@@PBUtagRECT@@PAU2@@Z.c)
 */

void *__stdcall CDCompShellTabThumbnail::GetSize(CDCompShellTabThumbnail *this, PSIZE pSize)
{
  void *v2; // eax
  void *ThumbnailSourceSize; // esi
  int v4; // edx
  int v6; // esi
  int v7; // edx
  LONG v8; // eax
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  float v12[2]; // [esp+10h] [ebp-18h] BYREF
  int v13[4]; // [esp+18h] [ebp-10h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  pSize->cx = 0;
  pSize->cy = 0;
  if ( *((_DWORD *)this + 97) )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, char *))(*((_DWORD *)this + 89) + 12))(
                   *(_DWORD *)(*((_DWORD *)this + 89) + 12),
                   (char *)this + 356);
    if ( !v2 )
    {
      v13[0] = 0;
      v13[3] = 0;
      v6 = *((_DWORD *)this + 97);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
      ThumbnailSourceSize = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 28))(
                                      *(_DWORD *)(*(_DWORD *)v6 + 28),
                                      v6,
                                      v13);
      if ( (int)ThumbnailSourceSize >= 0 )
      {
        ThumbnailSourceSize = (void *)(*(int (__thiscall **)(_DWORD, int, float *))(*(_DWORD *)v13[0] + 140))(
                                        *(_DWORD *)(*(_DWORD *)v13[0] + 140),
                                        v13[0],
                                        v12);
        if ( (int)ThumbnailSourceSize >= 0 )
        {
          v8 = (int)v12[1];
          pSize->cx = (int)v12[0];
          pSize->cy = v8;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
          return 0;
        }
        v7 = 2364;
      }
      else
      {
        v7 = 2361;
      }
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        ThumbnailSourceSize,
        v9,
        v10,
        v11);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
      return ThumbnailSourceSize;
    }
    ThumbnailSourceSize = (void *)DwmQueryThumbnailSourceSize(v2, pSize);
    if ( (int)ThumbnailSourceSize < 0 )
    {
      v4 = 2355;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        ThumbnailSourceSize,
        v9,
        v10,
        v11);
      return ThumbnailSourceSize;
    }
  }
  else
  {
    ThumbnailSourceSize = CDCompShellTabThumbnail::GetSize((CDCompShellTabThumbnail *)((char *)this - 12), 0, 0, pSize);
    if ( (int)ThumbnailSourceSize < 0 )
    {
      v4 = 2372;
      goto LABEL_5;
    }
  }
  return 0;
}
