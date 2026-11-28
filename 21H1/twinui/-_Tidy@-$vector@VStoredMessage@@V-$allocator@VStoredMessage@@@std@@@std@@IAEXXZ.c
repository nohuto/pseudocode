/*
 * XREFs of ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IAEXXZ @ 0x103AE65A
 * Callers:
 *     ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QAE@XZ @ 0x103AB116 (--1-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@QAE@XZ.c)
 *     ??1SttExperienceManager@@UAE@XZ @ 0x103AB154 (--1SttExperienceManager@@UAE@XZ.c)
 *     ?RegisterMessageReceivedListener@SttExperienceManager@@UAGJPAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x103ADF30 (-RegisterMessageReceivedListener@SttExperienceManager@@UAGJPAUIInternalMessageReceivedListener@S.c)
 * Callees:
 *     ??1StoredMessage@@QAE@XZ @ 0x103AB11B (--1StoredMessage@@QAE@XZ.c)
 */

int __thiscall std::vector<StoredMessage>::_Tidy(HSTRING **this)
{
  HSTRING *v2; // esi
  HSTRING *v3; // ebx
  int result; // eax

  v2 = *this;
  if ( *this )
  {
    v3 = this[1];
    if ( v2 != v3 )
    {
      do
      {
        StoredMessage::~StoredMessage(v2);
        v2 += 5;
      }
      while ( v2 != v3 );
      v2 = *this;
    }
    operator delete(v2);
    result = 0;
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
  return result;
}
