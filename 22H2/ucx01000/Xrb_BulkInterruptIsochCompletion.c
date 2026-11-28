/*
 * XREFs of Xrb_BulkInterruptIsochCompletion @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     Etw_UrbComplete @ 0x1C00015D0 (Etw_UrbComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Xrb_BulkInterruptIsochCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, char *Context)
{
  int v3; // esi
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // r14
  int v9; // eax
  bool v11; // zf
  __int64 i; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax

  v3 = *((_DWORD *)Context + 1);
  switch ( *((_WORD *)Context + 1) )
  {
    case '9':
    case ':':
      v6 = 52LL;
      break;
    default:
      v6 = 36LL;
      break;
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *((_QWORD *)Context + 1),
         off_1C00288C0);
  if ( v3 != 0x40000000 )
  {
    v8 = v7;
    *(_QWORD *)(v7 + 408) = MEMORY[0xFFFFF78000000014];
    if ( v3 < 0 )
    {
      ++*(_DWORD *)(v7 + 404);
      if ( _InterlockedExchange((volatile __int32 *)(v7 + 380), 0) == 1 )
      {
        v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v7 + 32),
                off_1C00288C0);
        (*(void (__fastcall **)(_QWORD, _QWORD))(v14 + 432))(*(_QWORD *)(v14 + 416), *(_QWORD *)(v8 + 40));
      }
    }
    if ( v3 == -2147483136 || v3 == -2147482112 || v3 == -1073739264 )
      goto LABEL_11;
    if ( v3 > -1073713152 )
    {
      if ( v3 == -1073676288 )
      {
        v9 = -1073741536;
        goto LABEL_12;
      }
      if ( (unsigned int)v3 <= 1 )
      {
        v9 = 0;
        goto LABEL_12;
      }
      goto LABEL_27;
    }
    if ( v3 != -1073713152 )
    {
      switch ( v3 )
      {
        case -2147482880:
LABEL_11:
          v9 = -1073741811;
LABEL_12:
          Irp->IoStatus.Status = v9;
          goto LABEL_13;
        case -1073738240:
          v9 = -1073741637;
          goto LABEL_12;
        case -1073737728:
          v9 = -1073741670;
          goto LABEL_12;
      }
LABEL_27:
      v9 = -1073741823;
      goto LABEL_12;
    }
LABEL_32:
    v9 = -1073741810;
    goto LABEL_12;
  }
  ++*(_DWORD *)(v7 + 404);
  *(_DWORD *)&Context[v6] = 0;
  if ( *(_BYTE *)(v7 + 396) )
  {
    *((_DWORD *)Context + 1) = -1073713152;
    goto LABEL_32;
  }
  v11 = *((_WORD *)Context + 1) == 10;
  *((_DWORD *)Context + 1) = -1073676288;
  if ( v11 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)Context + 33); *(_DWORD *)&Context[4 * v13 + 148] = -1 )
    {
      v13 = 3 * i;
      i = (unsigned int)(i + 1);
    }
    *((_DWORD *)Context + 34) = 0;
  }
LABEL_13:
  if ( Irp->PendingReturned )
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  switch ( *((_WORD *)Context + 1) )
  {
    case '9':
    case ':':
      break;
    default:
      if ( (*((_DWORD *)Context + 4) & 0x20000000) != 0 )
      {
        MmUnlockPages(*((PMDL *)Context + 6));
        IoFreeMdl(*((PMDL *)Context + 6));
        *((_DWORD *)Context + 4) &= ~0x20000000u;
        *((_QWORD *)Context + 6) = 0LL;
      }
      break;
  }
  *((_DWORD *)Context - 17) = -1412628480;
  Etw_UrbComplete(Irp, Context);
  return 0LL;
}
