/*
 * XREFs of CRawInputProvider::_ForEachListener_2__lambda_fe9a00a6b1f1f8aece3353a741861a3a___ @ 0x10347928
 * Callers:
 *     ?_OnRawKeyboardInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z @ 0x10347E8D (-_OnRawKeyboardInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_77f8eae44d5491c83dbc78e0ffda3e0b__const___ @ 0x103477B0 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultH_ea_103477B0.c)
 */

int __thiscall CRawInputProvider::_ForEachListener_2__lambda_fe9a00a6b1f1f8aece3353a741861a3a___(
        _DWORD *this,
        unsigned __int16 **a2)
{
  unsigned __int16 **v4[2]; // [esp+4h] [ebp-Ch] BYREF
  LONG MessageTime; // [esp+Ch] [ebp-4h] BYREF

  MessageTime = GetMessageTime();
  v4[1] = a2;
  v4[0] = (unsigned __int16 **)&MessageTime;
  return CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_77f8eae44d5491c83dbc78e0ffda3e0b__const___(
           this + 19,
           (int)&MessageTime,
           v4);
}
