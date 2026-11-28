/*
 * XREFs of ?SetVisibility@ApplicationViewOperation@@UAGJH@Z @ 0x101B27A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::SetVisibility(ApplicationViewOperation *this, int a2)
{
  int result; // eax

  *((_BYTE *)this + 73) = a2 != 0;
  result = 0;
  *((_BYTE *)this + 72) = 1;
  return result;
}
