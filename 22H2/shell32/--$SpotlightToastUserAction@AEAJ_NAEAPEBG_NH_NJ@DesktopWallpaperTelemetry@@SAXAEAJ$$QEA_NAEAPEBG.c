/*
 * XREFs of ??$SpotlightToastUserAction@AEAJ_NAEAPEBG_NH_NJ@DesktopWallpaperTelemetry@@SAXAEAJ$$QEA_NAEAPEBG1$$QEAH1$$QEAJ@Z @ 0x18013A878
 * Callers:
 *     ?Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18013DB20 (-Activate@DesktopSpotlightToastActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U2@U1@U2@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@4343AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001A80 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@G@@U2@U1@U2@U1@U-$_tlgW.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18012FAA4 (-Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall DesktopWallpaperTelemetry::SpotlightToastUserAction<long &,bool,unsigned short const * &,bool,int,bool,long>(
        int *a1,
        char *a2,
        __int64 *a3,
        char *a4,
        int *a5,
        char *a6,
        int *a7)
{
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r10d
  int v15; // edx
  int v16; // ecx
  char v18; // [rsp+60h] [rbp-20h] BYREF
  char v19; // [rsp+61h] [rbp-1Fh] BYREF
  char v20; // [rsp+62h] [rbp-1Eh] BYREF
  int v21; // [rsp+64h] [rbp-1Ch] BYREF
  int v22; // [rsp+68h] [rbp-18h] BYREF
  int v23; // [rsp+6Ch] [rbp-14h] BYREF
  __int64 v24; // [rsp+70h] [rbp-10h] BYREF
  __int64 v25; // [rsp+78h] [rbp-8h] BYREF

  v11 = DesktopWallpaperProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn((__int64)v11, 0x400000000000LL);
    if ( (_BYTE)v11 )
    {
      v24 = 0x1000000LL;
      v15 = *a7;
      v18 = *a6;
      v21 = v15;
      v16 = *a5;
      v19 = *a4;
      v25 = *a3;
      v20 = *a2;
      v23 = *a1;
      v22 = v16;
      LOBYTE(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v14,
                      (int)&dword_1806441BE,
                      v12,
                      v13,
                      (__int64)&v23,
                      (__int64)&v20,
                      (const WCHAR **)&v25,
                      (__int64)&v19,
                      (__int64)&v22,
                      (__int64)&v18,
                      (__int64)&v21,
                      (__int64)&v24);
    }
  }
  return (char)v11;
}
