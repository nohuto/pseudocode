/*
 * XREFs of ?SetSnapOptions@ApplicationViewOperation@@UAGJK@Z @ 0x100D0F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::SetSnapOptions(ApplicationViewOperation *this, unsigned int a2)
{
  *((_DWORD *)this + 11) = a2;
  return 0;
}
