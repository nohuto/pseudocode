/*
 * XREFs of ?s_DropThread@CCDBurn@@CGKPAX@Z @ 0x69A35030
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z @ 0x69A2DC01 (-_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z.c)
 */

DWORD __thiscall CCDBurn::s_DropThread(void *this, char *lpMem)
{
  struct IDataObject *v3; // [esp+8h] [ebp-18h] BYREF
  _BYTE v4[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_CDBurn_DropThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  v3 = 0;
  if ( *((_DWORD *)lpMem + 1)
    && CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface *)(lpMem + 4),
         &_GUID_0000010e_0000_0000_c000_000000000046,
         (void **)&v3,
         1) >= 0 )
  {
    CCDBurn::_DoDrop(*(CCDBurn **)lpMem, (const struct _ITEMIDLIST_ABSOLUTE *)(lpMem + 4), v3, *((_DWORD *)lpMem + 2));
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IDataObject *))v3->Release)(v3->Release, v3);
  }
  CCDBurn::Release(*(CCDBurn **)lpMem);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)lpMem + 1);
  operator delete(lpMem);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      12,
      (const EVENT_DESCRIPTOR *)ShellTask_CDBurn_DropThread_Stop,
      12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return 0;
}
