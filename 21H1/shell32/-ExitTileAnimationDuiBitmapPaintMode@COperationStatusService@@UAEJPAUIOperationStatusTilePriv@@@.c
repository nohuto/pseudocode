/*
 * XREFs of ?ExitTileAnimationDuiBitmapPaintMode@COperationStatusService@@UAEJPAUIOperationStatusTilePriv@@@Z @ 0x69B1D230
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall COperationStatusService::ExitTileAnimationDuiBitmapPaintMode(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  return (*(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *))(*(_DWORD *)a2 + 168))(
           *(_DWORD *)(*(_DWORD *)a2 + 168),
           a2);
}
