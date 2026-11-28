/*
 * XREFs of ?GetViewStateData@ApplicationViewOperation@@UAGJPAUAPPLICATION_VIEW_DATA_UPDATE@@@Z @ 0x101B1BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::GetViewStateData(
        ApplicationViewOperation *this,
        struct APPLICATION_VIEW_DATA_UPDATE *a2)
{
  qmemcpy(a2, (char *)this + 92, 0x30u);
  if ( *((_BYTE *)this + 88) )
    return 0;
  else
    return -2147023728;
}
