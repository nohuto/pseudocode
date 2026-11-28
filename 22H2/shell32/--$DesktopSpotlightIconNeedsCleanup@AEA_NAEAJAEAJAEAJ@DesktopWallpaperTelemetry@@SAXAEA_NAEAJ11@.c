/*
 * XREFs of ??$DesktopSpotlightIconNeedsCleanup@AEA_NAEAJAEAJAEAJ@DesktopWallpaperTelemetry@@SAXAEA_NAEAJ11@Z @ 0x180139F3C
 * Callers:
 *     ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ @ 0x1801411C8 (-_DesktopSpotlightIconNeedsCleanup@@YA_NXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180039DC0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18012FAA4 (-Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall DesktopWallpaperTelemetry::DesktopSpotlightIconNeedsCleanup<bool &,long &,long &,long &>(
        char *a1,
        int *a2,
        int *a3,
        int *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r10
  int v10; // ecx
  char v12; // [rsp+38h] [rbp-49h] BYREF
  int v13; // [rsp+3Ch] [rbp-45h] BYREF
  int v14; // [rsp+40h] [rbp-41h] BYREF
  int v15; // [rsp+44h] [rbp-3Dh] BYREF
  __int64 v16; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v17[32]; // [rsp+58h] [rbp-29h] BYREF
  char *v18; // [rsp+78h] [rbp-9h]
  __int64 v19; // [rsp+80h] [rbp-1h]
  int *v20; // [rsp+88h] [rbp+7h]
  __int64 v21; // [rsp+90h] [rbp+Fh]
  int *v22; // [rsp+98h] [rbp+17h]
  __int64 v23; // [rsp+A0h] [rbp+1Fh]
  int *v24; // [rsp+A8h] [rbp+27h]
  __int64 v25; // [rsp+B0h] [rbp+2Fh]
  __int64 *v26; // [rsp+B8h] [rbp+37h]
  __int64 v27; // [rsp+C0h] [rbp+3Fh]

  v8 = DesktopWallpaperProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v8, 0x400000000000LL);
    if ( (_BYTE)v8 )
    {
      v10 = *a4;
      v14 = *a3;
      v15 = *a2;
      v12 = *a1;
      v26 = &v16;
      v24 = &v13;
      v22 = &v14;
      v20 = &v15;
      v18 = &v12;
      v13 = v10;
      v16 = 0x1000000LL;
      v27 = 8LL;
      v25 = 4LL;
      v23 = 4LL;
      v21 = 4LL;
      v19 = 1LL;
      LOBYTE(v8) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v9,
                     (unsigned __int8 *)dword_18064402D,
                     0LL,
                     0LL,
                     7u,
                     (PEVENT_DATA_DESCRIPTOR)v17);
    }
  }
  return (char)v8;
}
