/*
 * XREFs of ?_FindPrinterThreadProc@@YGKPAX@Z @ 0x69CCA800
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FreeFindPrinterInfo@@YGXPAUFINDPRINTERINFO@@@Z @ 0x69CCA908 (-_FreeFindPrinterInfo@@YGXPAUFINDPRINTERINFO@@@Z.c)
 *     ?_GetPrintPropertyBag@@YGJPBUFINDPRINTERINFO@@PAPAUIPropertyBag@@@Z @ 0x69CCA93B (-_GetPrintPropertyBag@@YGJPBUFINDPRINTERINFO@@PAPAUIPropertyBag@@@Z.c)
 */

DWORD __userpurge _FindPrinterThreadProc@<eax>(int a1@<ecx>, const struct FINDPRINTERINFO *a2@<edi>, LPVOID a3)
{
  int v3; // ecx
  struct IPropertyBag **v5; // [esp+0h] [ebp-54h]
  _DWORD v6[2]; // [esp+8h] [ebp-4Ch] BYREF
  GUID v7; // [esp+10h] [ebp-44h]
  int v8; // [esp+20h] [ebp-34h]
  GUID v9; // [esp+24h] [ebp-30h]
  int v10; // [esp+34h] [ebp-20h]
  void *v11; // [esp+38h] [ebp-1Ch]
  LPVOID ppv; // [esp+3Ch] [ebp-18h] BYREF
  _BYTE v13[16]; // [esp+40h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_SDSPatch_FindPrinterThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  if ( CoCreateInstance(&CLSID_CommonQuery, 0, 1u, &_GUID_ab50dec0_6f1d_11d0_a1c4_00aa00c16e65, &ppv) >= 0 )
  {
    v8 = 0;
    v10 = 0;
    v11 = 0;
    v6[0] = 52;
    v6[1] = -2147483614;
    v7 = CLSID_DsQuery;
    v9 = CLSID_DsFindPrinter;
    if ( _GetPrintPropertyBag(a2, v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD *, _DWORD))(*(_DWORD *)ppv + 12))(
        *(_DWORD *)(*(_DWORD *)ppv + 12),
        ppv,
        0,
        v6,
        0);
    if ( v11 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  _FreeFindPrinterInfo((struct FINDPRINTERINFO *)v5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_SDSPatch_FindPrinterThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return 0;
}
