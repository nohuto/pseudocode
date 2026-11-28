/*
 * XREFs of ??$RDPListenerTelemetry@_KPEBG@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAX$$QEA_K$$QEAPEBG@Z @ 0x1801B685C
 * Callers:
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B5530 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvider_t@@XZ @ 0x1801AF7D4 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_tlgProvid.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

int __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPListenerTelemetry<unsigned __int64,unsigned short const *>(
        int *a1,
        const WCHAR **a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r10
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  int v10; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v12; // [rsp+60h] [rbp-38h]
  __int64 v13; // [rsp+68h] [rbp-30h]
  const WCHAR *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v4 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider();
  v5 = (__int64)v4;
  if ( *(_DWORD *)v4 > 5u )
  {
    LODWORD(v4) = 0;
    if ( (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v5 + 24) & 0x400000000000LL) == *(_QWORD *)(v5 + 24) )
    {
      v6 = *a2;
      v10 = *a1;
      if ( v6 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v6[v7] );
        v8 = 2 * v7 + 2;
      }
      else
      {
        v6 = &pszDefault;
        v8 = 2;
      }
      v14 = v6;
      v12 = &v10;
      v15 = v8;
      v13 = 4LL;
      v16 = 0;
      LODWORD(v4) = tlgWriteTransfer_EventWriteTransfer(
                      v5,
                      (unsigned __int8 *)dword_1802FB022,
                      0LL,
                      0LL,
                      4u,
                      (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return (int)v4;
}
