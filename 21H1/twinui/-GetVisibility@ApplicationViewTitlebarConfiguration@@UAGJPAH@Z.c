/*
 * XREFs of ?GetVisibility@ApplicationViewTitlebarConfiguration@@UAGJPAH@Z @ 0x101E7F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewTitlebarConfiguration::GetVisibility(ApplicationViewTitlebarConfiguration *this, int *a2)
{
  *a2 = *((unsigned __int8 *)this + 29);
  if ( *((_BYTE *)this + 28) )
    return 0;
  else
    return -2147023728;
}
