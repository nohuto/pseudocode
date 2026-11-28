/*
 * XREFs of CRawInputProvider::_ForEachListener_2__lambda_50711ba5000f1343097733fde5de3c7c___ @ 0x103478F6
 * Callers:
 *     ?_OnRawKeyboardInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z @ 0x10347E8D (-_OnRawKeyboardInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_c9ff78a0a28f98c32716bf9504d4c186__const___ @ 0x103477F5 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultH_ea_103477F5.c)
 */

int __thiscall CRawInputProvider::_ForEachListener_2__lambda_50711ba5000f1343097733fde5de3c7c___(
        _DWORD *this,
        unsigned __int16 **a2)
{
  unsigned __int16 **v4[2]; // [esp+4h] [ebp-Ch] BYREF
  LONG MessageTime; // [esp+Ch] [ebp-4h] BYREF

  MessageTime = GetMessageTime();
  v4[1] = a2;
  v4[0] = (unsigned __int16 **)&MessageTime;
  return CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_c9ff78a0a28f98c32716bf9504d4c186__const___(
           this + 19,
           (int)&MessageTime,
           v4);
}
