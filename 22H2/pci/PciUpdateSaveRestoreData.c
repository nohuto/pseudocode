/*
 * XREFs of PciUpdateSaveRestoreData @ 0x1C0003BB0
 * Callers:
 *     PciPowerDownDevice @ 0x1C0003D98 (PciPowerDownDevice.c)
 *     PciDevice_Remove @ 0x1C0010620 (PciDevice_Remove.c)
 *     PciDevice_Stop @ 0x1C00602D0 (PciDevice_Stop.c)
 * Callees:
 *     PciIsSameDevice @ 0x1C0008BF0 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C00090A0 (PciReadSlotIdData.c)
 *     PciGetSaveRestoreData @ 0x1C000BDD8 (PciGetSaveRestoreData.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     _tlgKeywordOn @ 0x1C0017B30 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0017B64 (_tlgWriteTransfer_EtwWriteTransfer.c)
 */

__int64 __fastcall PciUpdateSaveRestoreData(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 result; // rax
  __int16 v6; // ax
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  int v10; // [rsp+30h] [rbp-39h] BYREF
  int v11; // [rsp+34h] [rbp-35h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 v13; // [rsp+40h] [rbp-29h]
  __int64 v14; // [rsp+48h] [rbp-21h] BYREF
  int v15; // [rsp+50h] [rbp-19h]
  __int16 v16; // [rsp+54h] [rbp-15h]
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-9h] BYREF
  int *v18; // [rsp+80h] [rbp+17h]
  int v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]
  int *v21; // [rsp+90h] [rbp+27h]
  int v22; // [rsp+98h] [rbp+2Fh]
  int v23; // [rsp+9Ch] [rbp+33h]

  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v12 = 0LL;
  v13 = 0;
  PciGetSaveRestoreData(a1, &v12);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && (*(_DWORD *)(a1 + 1424) & 0x1000400) != 0 )
  {
    v6 = *(_WORD *)(a1 + 1086) & 4;
    if ( v6 )
      HIWORD(v12) |= v6;
  }
  result = PciReadSlotIdData(*(_QWORD *)(a1 + 144), *(unsigned int *)(a1 + 32), &v14, v4);
  if ( (int)result >= 0 && (result = PciIsSameDevice(a1, &v14), (_BYTE)result) )
  {
    result = v13;
    *(_QWORD *)a2 = v12;
    *(_WORD *)(a2 + 8) = result;
    _InterlockedIncrement(&PciDebugSaveDone);
  }
  else
  {
    _InterlockedIncrement(&PciDebugSaveNotDone);
    if ( (unsigned int)dword_1C0033288 > 5 )
    {
      result = tlgKeywordOn();
      if ( (_BYTE)result )
      {
        v20 = 0;
        v10 = PciDebugSaveNotDone;
        v18 = &v10;
        v23 = 0;
        v11 = PciDebugSaveDone;
        v21 = &v11;
        v19 = 4;
        v22 = 4;
        return tlgWriteTransfer_EtwWriteTransfer(v7, (int)&dword_1C002C23B, v8, v9, 4u, &v17);
      }
    }
  }
  return result;
}
