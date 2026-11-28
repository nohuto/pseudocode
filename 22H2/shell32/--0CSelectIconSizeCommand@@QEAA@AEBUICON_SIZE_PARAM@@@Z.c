/*
 * XREFs of ??0CSelectIconSizeCommand@@QEAA@AEBUICON_SIZE_PARAM@@@Z @ 0x18031F024
 * Callers:
 *     CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_ @ 0x18031EA4C (CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CSelectIconSizeCommand *__fastcall CSelectIconSizeCommand::CSelectIconSizeCommand(
        CSelectIconSizeCommand *this,
        const struct ICON_SIZE_PARAM *a2)
{
  int v3; // r8d
  int v4; // eax

  v3 = *((_DWORD *)a2 + 1);
  v4 = *(_DWORD *)a2;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)this + 6) = 0;
  *(GUID *)((char *)this + 28) = GUID_NULL;
  *((_DWORD *)this + 11) = v4;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = L"shell32.dll";
  *((_DWORD *)this + 16) = v3;
  *(_QWORD *)((char *)this + 68) = 0LL;
  *((_DWORD *)this + 19) = 0;
  *(_QWORD *)this = &CSelectIconSizeCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSelectIconSizeCommand::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 21) = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 4);
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>((_QWORD *)this + 12, *((_QWORD *)a2 + 3));
  return this;
}
