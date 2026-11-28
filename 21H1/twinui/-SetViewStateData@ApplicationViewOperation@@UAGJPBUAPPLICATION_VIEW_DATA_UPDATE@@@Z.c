/*
 * XREFs of ?SetViewStateData@ApplicationViewOperation@@UAGJPBUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x100D0FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::SetViewStateData(
        ApplicationViewOperation *this,
        const struct APPLICATION_VIEW_DATA_UPDATE *a2)
{
  qmemcpy((char *)this + 92, a2, 0x30u);
  *((_BYTE *)this + 88) = 1;
  return 0;
}
