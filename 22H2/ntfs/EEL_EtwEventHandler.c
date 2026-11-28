/*
 * XREFs of EEL_EtwEventHandler @ 0x1C01798C0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B2FC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C028F5E8 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C028F750 (EEL_PolicyUpdate_WriteEvent.c)
 */

void __fastcall EEL_EtwEventHandler(__int64 a1, int a2)
{
  int v3; // ebx
  unsigned __int8 *v4; // rdx
  _OWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF

  ExAcquireFastMutex(&stru_1C0094310);
  if ( dword_1C0094348 )
  {
    v5[0] = xmmword_1C0094350;
    v5[2] = xmmword_1C0094370;
    v5[1] = xmmword_1C0094360;
    EEL_PolicyUpdate_WriteEvent(v5);
  }
  if ( dword_1C0094380 != 2 )
    EEL_DplStateChange_WriteEvent();
  ExReleaseFastMutex(&stru_1C0094310);
  if ( !a2 )
  {
    if ( (unsigned int)dword_1C00940B0 <= 5 )
      return;
    v4 = (unsigned __int8 *)&dword_1C0070044;
LABEL_15:
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00940B0, v4, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
    return;
  }
  v3 = a2 - 1;
  if ( v3 )
  {
    if ( v3 == 1 && (unsigned int)dword_1C00940B0 > 5 )
    {
      v4 = (unsigned __int8 *)&unk_1C007008F;
      goto LABEL_15;
    }
  }
  else if ( (unsigned int)dword_1C00940B0 > 5 )
  {
    v4 = (unsigned __int8 *)&unk_1C007006A;
    goto LABEL_15;
  }
}
