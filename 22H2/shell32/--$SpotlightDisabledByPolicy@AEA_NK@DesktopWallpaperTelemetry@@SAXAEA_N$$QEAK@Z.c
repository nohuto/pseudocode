/*
 * XREFs of ??$SpotlightDisabledByPolicy@AEA_NK@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAK@Z @ 0x18013A61C
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18013F170 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180039DC0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18012FAA4 (-Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall DesktopWallpaperTelemetry::SpotlightDisabledByPolicy<bool &,unsigned long>(char *a1, _DWORD *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rcx
  bool v6; // zf
  bool v8; // [rsp+30h] [rbp-19h] BYREF
  char v9; // [rsp+31h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  bool *v14; // [rsp+70h] [rbp+27h]
  __int64 v15; // [rsp+78h] [rbp+2Fh]
  __int64 *v16; // [rsp+80h] [rbp+37h]
  __int64 v17; // [rsp+88h] [rbp+3Fh]

  v4 = DesktopWallpaperProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v6 = *a2 == 0;
      v9 = *a1;
      v16 = &v10;
      v8 = !v6;
      v10 = 0x2000000LL;
      v14 = &v8;
      v17 = 8LL;
      v12 = &v9;
      v15 = 1LL;
      v13 = 1LL;
      LOBYTE(v4) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v5,
                     (unsigned __int8 *)dword_180643D54,
                     0LL,
                     0LL,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return (char)v4;
}
