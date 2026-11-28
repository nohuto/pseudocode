/*
 * XREFs of ?DeleteItemsThreadProc@@YGKPAX@Z @ 0x69A75EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _DeleteItemsInDataObject@16 @ 0x69A64264 (_DeleteItemsInDataObject@16.c)
 */

DWORD __thiscall DeleteItemsThreadProc(void *this, LPVOID hMem)
{
  IUnknown *v2; // esi
  int v3; // ecx
  LPVOID ppv; // [esp+10h] [ebp-38h] BYREF
  LPVOID v6; // [esp+14h] [ebp-34h] BYREF
  _BYTE v7[16]; // [esp+18h] [ebp-30h] BYREF
  _BYTE v8[28]; // [esp+28h] [ebp-20h] BYREF
  int v9; // [esp+44h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_DefCM_DeleteItemsThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v2 = 0;
  ppv = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  if ( CoGetInterfaceAndReleaseStream(*(LPSTREAM *)hMem, &_GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    v6 = 0;
    if ( *((_DWORD *)hMem + 1) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v6);
      CoGetInterfaceAndReleaseStream(*((LPSTREAM *)hMem + 1), &_GUID_00000000_0000_0000_c000_000000000046, &v6);
      v2 = (IUnknown *)v6;
    }
    DeleteItemsInDataObject(*((_DWORD *)hMem + 2), *((_DWORD *)hMem + 3), v2, (CIDLDataObj *)ppv);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v6);
  }
  LocalFree(hMem);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_DefCM_DeleteItemsThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return 0;
}
