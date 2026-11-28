/*
 * XREFs of ?put_ShouldReconnectTitleBar@ApplicationViewOperation@@UAGJE@Z @ 0x101B30F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::put_ShouldReconnectTitleBar(ApplicationViewOperation *this, char a2)
{
  *((_BYTE *)this + 212) = a2 != 0;
  return 0;
}
