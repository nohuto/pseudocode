/*
 * XREFs of ?Cancel@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z @ 0x10230EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?DropWorker@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@_N@Z @ 0x102315A9 (-DropWorker@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@_N@Z.c)
 */

int __stdcall DragViewEventSource::Cancel(DragViewEventSource *this, struct IDragDropArgsPriv *a2)
{
  return DragViewEventSource::DropWorker((DragViewEventSource *)((char *)this - 4), a2, 1);
}
