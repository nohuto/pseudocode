/*
 * XREFs of ??$SpotlightToastUserAction@AEAJ_NAEAY00$$CBG_NH_NAEAJ@DesktopWallpaperTelemetry@@SAXAEAJ$$QEA_NAEAY00$$CBG1$$QEAH10@Z @ 0x18014D5DC
 * Callers:
 *     _lambda_5502319b0b2caa34fbc6cb84f0f75506_::operator() @ 0x18014D6E4 (_lambda_5502319b0b2caa34fbc6cb84f0f75506_--operator().c)
 *     _lambda_e0d730023d76afef4e559723838b95f1_::operator() @ 0x18014D7C4 (_lambda_e0d730023d76afef4e559723838b95f1_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U2@U1@U2@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@4343AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001A80 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@G@@U2@U1@U2@U1@U-$_tlgW.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18012FAA4 (-Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall DesktopWallpaperTelemetry::SpotlightToastUserAction<long &,bool,unsigned short const (&)[1],bool,int,bool,long &>(
        int *a1,
        char *a2,
        __int64 a3,
        char *a4,
        int *a5,
        _BYTE *a6,
        int *a7)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // r10d
  int v14; // edx
  int v15; // ecx
  char v17; // [rsp+60h] [rbp-20h] BYREF
  char v18; // [rsp+61h] [rbp-1Fh] BYREF
  int v19; // [rsp+64h] [rbp-1Ch] BYREF
  int v20; // [rsp+68h] [rbp-18h] BYREF
  int v21; // [rsp+6Ch] [rbp-14h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  __int64 v23; // [rsp+78h] [rbp-8h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+20h] BYREF

  v24 = a3;
  v10 = DesktopWallpaperProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)v10, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v22 = 0x1000000LL;
      v14 = *a7;
      LOBYTE(v24) = *a6;
      v19 = v14;
      v15 = *a5;
      v17 = *a4;
      v23 = (__int64)&pszStart;
      v18 = *a2;
      v21 = *a1;
      v20 = v15;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v13,
                      (int)&dword_1806441BE,
                      v11,
                      v12,
                      (__int64)&v21,
                      (__int64)&v18,
                      (const WCHAR **)&v23,
                      (__int64)&v17,
                      (__int64)&v20,
                      (__int64)&v24,
                      (__int64)&v19,
                      (__int64)&v22);
    }
  }
  return (char)v10;
}
