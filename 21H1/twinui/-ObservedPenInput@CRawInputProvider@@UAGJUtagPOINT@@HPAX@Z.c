/*
 * XREFs of ?ObservedPenInput@CRawInputProvider@@UAGJUtagPOINT@@HPAX@Z @ 0x10347A50
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_3b67736802c55d80fd2c5ab6f27085ca__const___ @ 0x103476E1 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultH_ea_103476E1.c)
 */

int __stdcall CRawInputProvider::ObservedPenInput(CRawInputProvider *this, struct tagPOINT a2, char a3, void *a4)
{
  _DWORD v5[3]; // [esp+0h] [ebp-18h] BYREF
  _DWORD **v6[2]; // [esp+Ch] [ebp-Ch] BYREF
  LONG MessageTime; // [esp+14h] [ebp-4h] BYREF

  v5[0] = &a2;
  v5[1] = &a3;
  v5[2] = &a4;
  MessageTime = GetMessageTime();
  v6[1] = (_DWORD **)v5;
  v6[0] = (_DWORD **)&MessageTime;
  CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_3b67736802c55d80fd2c5ab6f27085ca__const___(
    (_DWORD *)this + 6,
    (int)v5,
    v6);
  return 0;
}
