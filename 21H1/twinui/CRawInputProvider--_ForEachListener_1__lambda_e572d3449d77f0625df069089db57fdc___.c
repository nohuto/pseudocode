/*
 * XREFs of CRawInputProvider::_ForEachListener_1__lambda_e572d3449d77f0625df069089db57fdc___ @ 0x103478C4
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z @ 0x10347EF9 (-_OnRawMouseInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_0e9470a3640626e4c8fa955ad36e544d__const___ @ 0x1034769C (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultHashPolicy_un.c)
 */

int __thiscall CRawInputProvider::_ForEachListener_1__lambda_e572d3449d77f0625df069089db57fdc___(_DWORD *this, int a2)
{
  _DWORD v4[2]; // [esp+4h] [ebp-Ch] BYREF
  LONG MessageTime; // [esp+Ch] [ebp-4h] BYREF

  MessageTime = GetMessageTime();
  v4[1] = a2;
  v4[0] = &MessageTime;
  return CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_0e9470a3640626e4c8fa955ad36e544d__const___(
           this + 19,
           (int)&MessageTime,
           v4);
}
