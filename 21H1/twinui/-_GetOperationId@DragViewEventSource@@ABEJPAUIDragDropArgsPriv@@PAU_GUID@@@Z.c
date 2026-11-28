/*
 * XREFs of ?_GetOperationId@DragViewEventSource@@ABEJPAUIDragDropArgsPriv@@PAU_GUID@@@Z @ 0x10231D03
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10230FF0 (-DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z.c)
 *     ?DragLeave@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z @ 0x102313B0 (-DragLeave@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z.c)
 *     ?DragOver@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10231490 (-DragOver@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z.c)
 *     ?DropWorker@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@_N@Z @ 0x102315A9 (-DropWorker@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$As@UIDataPackageViewPriv@@@?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDataPackageViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x102304C0 (--$As@UIDataPackageViewPriv@@@-$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@.c)
 */

void *__thiscall DragViewEventSource::_GetOperationId(
        DragViewEventSource *this,
        struct IDragDropArgsPriv *a2,
        struct _GUID *a3)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-38h]
  const char *v8; // [esp+4h] [ebp-34h]
  int v9; // [esp+8h] [ebp-30h]
  int v10; // [esp+20h] [ebp-18h] BYREF
  int v11[4]; // [esp+24h] [ebp-14h] BYREF
  int v12; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  a3->Data1 = 0;
  *(_DWORD *)&a3->Data2 = 0;
  *(_DWORD *)a3->Data4 = 0;
  *(_DWORD *)&a3->Data4[4] = 0;
  v11[0] = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, struct IDragDropArgsPriv *, GUID *, int *))(*(_DWORD *)a2 + 16))(
                 *(_DWORD *)(*(_DWORD *)a2 + 16),
                 a2,
                 &_GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
                 v11);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v10 = 0;
    LOBYTE(v12) = 1;
    v4 = (void *)Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView>::As<IDataPackageViewPriv>(
                   v11,
                   &v10);
    if ( (int)v4 >= 0 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, struct _GUID *))(*(_DWORD *)v10 + 32))(
                     *(_DWORD *)(*(_DWORD *)v10 + 32),
                     v10,
                     a3);
      if ( (int)v4 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 596;
    }
    else
    {
      v5 = 595;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      v4,
      v7,
      v8,
      v9);
LABEL_9:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    592,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    v3,
    v7,
    v8,
    v9);
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  return v4;
}
