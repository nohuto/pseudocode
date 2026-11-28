/*
 * XREFs of ??$SpotlightDisabled@AEA_NHAEAJAEAJAEAJ@DesktopWallpaperTelemetry@@SAXAEA_N$$QEAHAEAJ22@Z @ 0x18013A4DC
 * Callers:
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180142064 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180039DC0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18012FAA4 (-Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall DesktopWallpaperTelemetry::SpotlightDisabled<bool &,int,long &,long &,long &>(
        char *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r10
  char v12; // [rsp+38h] [rbp-61h] BYREF
  int v13; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v14; // [rsp+40h] [rbp-59h] BYREF
  int v15; // [rsp+44h] [rbp-55h] BYREF
  int v16; // [rsp+48h] [rbp-51h] BYREF
  __int64 v17; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v18[32]; // [rsp+58h] [rbp-41h] BYREF
  char *v19; // [rsp+78h] [rbp-21h]
  __int64 v20; // [rsp+80h] [rbp-19h]
  int *v21; // [rsp+88h] [rbp-11h]
  __int64 v22; // [rsp+90h] [rbp-9h]
  int *v23; // [rsp+98h] [rbp-1h]
  __int64 v24; // [rsp+A0h] [rbp+7h]
  int *v25; // [rsp+A8h] [rbp+Fh]
  __int64 v26; // [rsp+B0h] [rbp+17h]
  int *v27; // [rsp+B8h] [rbp+1Fh]
  __int64 v28; // [rsp+C0h] [rbp+27h]
  __int64 *v29; // [rsp+C8h] [rbp+2Fh]
  __int64 v30; // [rsp+D0h] [rbp+37h]

  v9 = DesktopWallpaperProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v9, 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v30 = 8LL;
      v17 = 0x2000000LL;
      v28 = 4LL;
      v13 = *a5;
      v14 = *a4;
      v15 = *a3;
      v16 = *a2;
      v12 = *a1;
      v29 = &v17;
      v27 = &v13;
      v25 = &v14;
      v23 = &v15;
      v21 = &v16;
      v19 = &v12;
      v26 = 4LL;
      v24 = 4LL;
      v22 = 4LL;
      v20 = 1LL;
      LOBYTE(v9) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v10,
                     (unsigned __int8 *)dword_18064410C,
                     0LL,
                     0LL,
                     8u,
                     (PEVENT_DATA_DESCRIPTOR)v18);
    }
  }
  return (char)v9;
}
