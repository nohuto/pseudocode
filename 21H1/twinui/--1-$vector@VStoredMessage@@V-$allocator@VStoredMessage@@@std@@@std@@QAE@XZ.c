/*
 * XREFs of ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QAE@XZ @ 0x103AB116
 * Callers:
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UAGJPAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x103ADF30 (-RegisterMessageReceivedListener@SttExperienceManager@@UAGJPAUIInternalMessageReceivedListener@S.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int std::vector<StoredMessage>::~vector<StoredMessage>()
{
  return std::vector<StoredMessage>::_Tidy();
}
