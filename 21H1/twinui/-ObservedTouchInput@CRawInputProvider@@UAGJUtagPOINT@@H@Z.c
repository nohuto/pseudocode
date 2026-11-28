/*
 * XREFs of ?ObservedTouchInput@CRawInputProvider@@UAGJUtagPOINT@@H@Z @ 0x10347AA0
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_3eeb9efad88376e67e67ce7830adf167__const___ @ 0x10347726 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultH_ea_10347726.c)
 */

int __stdcall CRawInputProvider::ObservedTouchInput(CRawInputProvider *this, struct tagPOINT a2, char a3)
{
  _DWORD **v4[2]; // [esp+0h] [ebp-14h] BYREF
  _DWORD v5[2]; // [esp+8h] [ebp-Ch] BYREF
  LONG MessageTime; // [esp+10h] [ebp-4h] BYREF

  v5[0] = &a2;
  v5[1] = &a3;
  MessageTime = GetMessageTime();
  v4[1] = (_DWORD **)v5;
  v4[0] = (_DWORD **)&MessageTime;
  CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_3eeb9efad88376e67e67ce7830adf167__const___(
    (_DWORD *)this + 7,
    (int)v5,
    v4);
  return 0;
}
