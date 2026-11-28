/*
 * XREFs of ?SetVisibility@ApplicationViewTitlebarConfiguration@@UAGJH@Z @ 0x101E8780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewTitlebarConfiguration::SetVisibility(ApplicationViewTitlebarConfiguration *this, int a2)
{
  int result; // eax

  *((_BYTE *)this + 29) = a2 != 0;
  result = 0;
  *((_BYTE *)this + 28) = 1;
  return result;
}
