/*
 * XREFs of ??1StoredMessage@@QAE@XZ @ 0x103AB11B
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x103AB430 (-AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@.c)
 *     ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z @ 0x103AE4B9 (-_Reallocate@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IAEXXZ @ 0x103AE65A (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall StoredMessage::~StoredMessage(HSTRING *this)
{
  WindowsDeleteString(this[3]);
  this[3] = 0;
  WindowsDeleteString(this[2]);
  this[2] = 0;
  WindowsDeleteString(this[1]);
  this[1] = 0;
  WindowsDeleteString(*this);
  *this = 0;
}
