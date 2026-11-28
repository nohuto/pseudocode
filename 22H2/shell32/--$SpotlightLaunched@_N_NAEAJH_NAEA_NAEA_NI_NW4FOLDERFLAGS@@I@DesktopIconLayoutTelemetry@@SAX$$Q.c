/*
 * XREFs of ??$SpotlightLaunched@_N_NAEAJH_NAEA_NAEA_NI_NW4FOLDERFLAGS@@I@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEAJ$$QEAH0AEA_N3$$QEAI0$$QEAW4FOLDERFLAGS@@4@Z @ 0x18013209C
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005D760 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005DDCC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U1@U2@U1@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$03@@43334334AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001788 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U1@U2@U1@U1@U2@U-$_tlgWra.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180037594 (-Provider@DesktopIconLayoutLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 */

char __fastcall DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long &,int,bool,bool &,bool &,unsigned int,bool,enum FOLDERFLAGS,unsigned int>(
        _BYTE *a1,
        char *a2,
        int *a3,
        int *a4,
        char *a5,
        char *a6,
        char *a7,
        int *a8,
        char *a9,
        _DWORD *a10,
        int *a11)
{
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // r10d
  char v19; // cl
  bool v21; // [rsp+88h] [rbp-1h] BYREF
  char v22; // [rsp+89h] [rbp+0h] BYREF
  char v23; // [rsp+8Ah] [rbp+1h] BYREF
  char v24; // [rsp+8Bh] [rbp+2h] BYREF
  char v25; // [rsp+8Ch] [rbp+3h] BYREF
  char v26; // [rsp+8Dh] [rbp+4h] BYREF
  _BYTE v27[2]; // [rsp+8Eh] [rbp+5h] BYREF
  int v28; // [rsp+90h] [rbp+7h] BYREF
  int v29; // [rsp+94h] [rbp+Bh] BYREF
  int v30; // [rsp+98h] [rbp+Fh] BYREF
  int v31; // [rsp+9Ch] [rbp+13h] BYREF
  __int64 v32; // [rsp+A0h] [rbp+17h] BYREF

  v15 = DesktopIconLayoutLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v15 > 5u )
  {
    LOBYTE(v15) = tlgKeywordOn((__int64)v15, 0x400000000000LL);
    if ( (_BYTE)v15 )
    {
      v32 = 50331648LL;
      v28 = *a11;
      v21 = *a10 != 0;
      v22 = *a9;
      v29 = *a8;
      v23 = *a7;
      v24 = *a6;
      v19 = *a5;
      v30 = *a4;
      v31 = *a3;
      v26 = *a2;
      v27[0] = *a1;
      v25 = v19;
      LOBYTE(v15) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v18,
                      (int)&unk_180641466,
                      v16,
                      v17,
                      (__int64)v27,
                      (__int64)&v26,
                      (__int64)&v31,
                      (__int64)&v30,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v29,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v28,
                      (__int64)&v32);
    }
  }
  return (char)v15;
}
