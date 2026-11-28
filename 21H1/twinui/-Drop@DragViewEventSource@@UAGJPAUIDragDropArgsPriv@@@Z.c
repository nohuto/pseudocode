/*
 * XREFs of ?Drop@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@@Z @ 0x10231590
 * Callers:
 *     <none>
 * Callees:
 *     ?DropWorker@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@_N@Z @ 0x102315A9 (-DropWorker@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@_N@Z.c)
 */

int __stdcall DragViewEventSource::Drop(DragViewEventSource *this, struct IDragDropArgsPriv *a2)
{
  return DragViewEventSource::DropWorker((DragViewEventSource *)((char *)this - 4), a2, 0);
}
