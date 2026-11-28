/*
 * XREFs of ?SaveOperationManagerStream@COperationManagerTelemetry@@QAEXXZ @ 0x69B2111C
 * Callers:
 *     ?_UpdateSQM@COperationStatusService@@AAEXXZ @ 0x69B2BE4A (-_UpdateSQM@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?NewStreamRow@COperationManagerTelemetry@@QAEXXZ @ 0x69B1E283 (-NewStreamRow@COperationManagerTelemetry@@QAEXXZ.c)
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QAEKXZ @ 0x69B253DB (-_GetDeltaTime@COperationManagerTelemetry@@QAEKXZ.c)
 */

void __usercall COperationManagerTelemetry::SaveOperationManagerStream(
        COperationManagerTelemetry *this@<ecx>,
        int a2@<ebx>)
{
  size_t v3; // [esp-14h] [ebp-ACh]
  _DWORD v4[36]; // [esp+4h] [ebp-94h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_OperationManager_SQMStream) )
  {
    HIDWORD(v3) = a2;
    if ( *((_DWORD *)this + 1) == 1 )
    {
      *((_DWORD *)this + 4) += COperationManagerTelemetry::_GetDeltaTime(this);
    }
    else if ( !*((_DWORD *)this + 1) )
    {
      *((_DWORD *)this + 3) += COperationManagerTelemetry::_GetDeltaTime(this);
    }
    LODWORD(v3) = 144;
    memset(v4, 0, v3);
    v4[2] = *(_DWORD *)this;
    v4[6] = *((_DWORD *)this + 1);
    v4[10] = *((_DWORD *)this + 2);
    v4[14] = *((_DWORD *)this + 3);
    v4[18] = *((_DWORD *)this + 4);
    v4[22] = *((_DWORD *)this + 5);
    v4[26] = *((_DWORD *)this + 6);
    v4[30] = *((_DWORD *)this + 7);
    v4[34] = *((_DWORD *)this + 8);
    v4[0] = 16;
    v4[1] = 1;
    v4[4] = 16;
    v4[5] = 1;
    v4[8] = 16;
    v4[9] = 1;
    v4[12] = 16;
    v4[13] = 1;
    v4[16] = 16;
    v4[17] = 1;
    v4[20] = 16;
    v4[21] = 1;
    v4[24] = 16;
    v4[25] = 1;
    v4[28] = 16;
    v4[29] = 1;
    v4[32] = 16;
    v4[33] = 1;
    WinSqmAddToStreamEx(0, 8387, 9, v4, 0);
    COperationManagerTelemetry::NewStreamRow(this);
  }
}
