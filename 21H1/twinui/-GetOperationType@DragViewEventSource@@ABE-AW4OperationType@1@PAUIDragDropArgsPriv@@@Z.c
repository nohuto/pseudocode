/*
 * XREFs of ?GetOperationType@DragViewEventSource@@ABE?AW4OperationType@1@PAUIDragDropArgsPriv@@@Z @ 0x10231945
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10230FF0 (-DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z.c)
 *     ?DragLeave@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z @ 0x102313B0 (-DragLeave@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z.c)
 *     ?DragOver@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10231490 (-DragOver@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z.c)
 *     ?DropWorker@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@_N@Z @ 0x102315A9 (-DropWorker@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@_N@Z.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@@Z @ 0x10231F90 (-_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x101346EB (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAEX_NW4Reporting.c)
 */

int __thiscall DragViewEventSource::GetOperationType(_DWORD *this, int a2)
{
  int v2; // ebx
  int v3; // ecx
  int v6; // [esp+14h] [ebp-14h] BYREF
  char v7; // [esp+1Ah] [ebp-Eh]
  _BYTE v8[9]; // [esp+1Bh] [ebp-Dh] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v2 = 0;
  v8[0] = 0;
  v7 = 0;
  v6 = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  if ( (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)a2 + 16))(
         *(_DWORD *)(*(_DWORD *)a2 + 16),
         a2,
         &_GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v6) < 0 )
    goto LABEL_6;
  (*(void (__thiscall **)(_DWORD, int, _DWORD, _BYTE *))(*(_DWORD *)v6 + 40))(
    *(_DWORD *)(*(_DWORD *)v6 + 40),
    v6,
    this[10],
    v8);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TabShell>::GetImpl'::`2'::impl,
    0,
    3u,
    v3);
  if ( v8[0] )
  {
    v2 = 1;
    goto LABEL_7;
  }
  if ( !v7 )
  {
LABEL_6:
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a2 + 24))(*(_DWORD *)(*(_DWORD *)a2 + 24), a2, 0);
    goto LABEL_7;
  }
  v2 = 2;
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v2;
}
