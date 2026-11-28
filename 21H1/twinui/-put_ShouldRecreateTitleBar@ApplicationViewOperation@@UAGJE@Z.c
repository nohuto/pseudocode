/*
 * XREFs of ?put_ShouldRecreateTitleBar@ApplicationViewOperation@@UAGJE@Z @ 0x101B3110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::put_ShouldRecreateTitleBar(ApplicationViewOperation *this, char a2)
{
  *((_BYTE *)this + 213) = a2 != 0;
  return 0;
}
