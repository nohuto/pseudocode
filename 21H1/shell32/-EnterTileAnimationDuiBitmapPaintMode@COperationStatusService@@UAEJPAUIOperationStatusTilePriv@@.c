/*
 * XREFs of ?EnterTileAnimationDuiBitmapPaintMode@COperationStatusService@@UAEJPAUIOperationStatusTilePriv@@@Z @ 0x69B1D0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall COperationStatusService::EnterTileAnimationDuiBitmapPaintMode(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  return (*(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *))(*(_DWORD *)a2 + 164))(
           *(_DWORD *)(*(_DWORD *)a2 + 164),
           a2);
}
