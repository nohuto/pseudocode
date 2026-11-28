/*
 * XREFs of ?push_back@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QAEX$$QAVStoredMessage@@@Z @ 0x103AE764
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x103AB430 (-AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@.c)
 * Callees:
 *     ??0StoredMessage@@QAE@$$QAV0@@Z @ 0x103AB014 (--0StoredMessage@@QAE@$$QAV0@@Z.c)
 *     ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z @ 0x103AE5B6 (-_Reserve@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z.c)
 */

_DWORD *__thiscall std::vector<StoredMessage>::push_back(int *this, _DWORD *a2)
{
  _DWORD *v3; // ecx
  int v5; // ebx
  int v6; // edi
  _DWORD *result; // eax

  v3 = (_DWORD *)this[1];
  if ( a2 < v3 && *this <= (unsigned int)a2 )
  {
    v5 = *this;
    v6 = ((int)a2 - *this) / 20;
    if ( v3 == (_DWORD *)this[2] )
    {
      std::vector<StoredMessage>::_Reserve(this, (int)v3);
      v5 = *this;
      v3 = (_DWORD *)this[1];
    }
    result = StoredMessage::StoredMessage(v3, (_DWORD *)(v5 + 20 * v6));
  }
  else
  {
    if ( v3 == (_DWORD *)this[2] )
    {
      std::vector<StoredMessage>::_Reserve(this, (int)v3);
      v3 = (_DWORD *)this[1];
    }
    result = StoredMessage::StoredMessage(v3, a2);
  }
  this[1] += 20;
  return result;
}
