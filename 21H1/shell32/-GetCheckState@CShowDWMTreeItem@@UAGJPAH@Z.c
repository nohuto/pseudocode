/*
 * XREFs of ?GetCheckState@CShowDWMTreeItem@@UAGJPAH@Z @ 0x69B41EB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CShowDWMTreeItem::GetCheckState(CShowDWMTreeItem *this, int *a2)
{
  int v3; // [esp+4h] [ebp-8h] BYREF

  *a2 = 0;
  if ( (int)DwmpIsCompositionCapable(0, &v3) >= 0 )
    *a2 = v3 != 0;
  return 0;
}
