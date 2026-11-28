/*
 * XREFs of ?s_CompareUsers@COtherUserEnumerator@@CGHPBG0J@Z @ 0x69B169A0
 * Callers:
 *     ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QBEHPBUMENU_COMMAND_MATCH@@HP6GH00J@ZJI@Z @ 0x69B16C0B (-Search@-$CDSA_Base@UMENU_COMMAND_MATCH@@@@QBEHPBUMENU_COMMAND_MATCH@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall COtherUserEnumerator::s_CompareUsers(const WCHAR *p1, const WCHAR *p2, LPARAM lParam)
{
  return StrCmpICW(p1, p2);
}
