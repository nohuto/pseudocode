/*
 * XREFs of ?GetCheckState@CShowDWMTreeItem@@UEAAJPEAH@Z @ 0x18035B690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CShowDWMTreeItem::GetCheckState(CShowDWMTreeItem *this, int *a2)
{
  int v3; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( (int)DwmpIsCompositionCapable(0LL, &v5) >= 0 )
  {
    LOBYTE(v3) = v5 != 0;
    *a2 = v3;
  }
  return 0LL;
}
