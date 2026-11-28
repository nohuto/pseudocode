/*
 * XREFs of ?GetVisibility@ApplicationViewOperation@@UAGJPAH@Z @ 0x101B1C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::GetVisibility(ApplicationViewOperation *this, int *a2)
{
  *a2 = *((unsigned __int8 *)this + 73);
  if ( *((_BYTE *)this + 72) )
    return 0;
  else
    return -2147023728;
}
