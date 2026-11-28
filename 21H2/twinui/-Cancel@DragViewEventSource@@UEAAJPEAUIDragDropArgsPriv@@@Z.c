/*
 * XREFs of ?Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801F1020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DragViewEventSource::Cancel(DragViewEventSource *this, struct IDragDropArgsPriv *a2)
{
  return DragViewEventSource::DropWorker((DragViewEventSource *)((char *)this - 8), a2, 1);
}
