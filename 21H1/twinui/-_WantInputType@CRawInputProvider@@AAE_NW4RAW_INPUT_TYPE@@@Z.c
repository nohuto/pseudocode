/*
 * XREFs of ?_WantInputType@CRawInputProvider@@AAE_NW4RAW_INPUT_TYPE@@@Z @ 0x1034829E
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UAGJK@Z @ 0x10347C20 (-UnregisterForRawInput@CRawInputProvider@@UAGJK@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_3f6b46744b023f91c52e90192f1c4385__const___ @ 0x1034776B (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultH_ea_1034776B.c)
 */

char __thiscall CRawInputProvider::_WantInputType(_DWORD *this, char a2)
{
  _BYTE *v3[2]; // [esp+0h] [ebp-Ch] BYREF
  char v4; // [esp+Bh] [ebp-1h] BYREF

  v4 = 0;
  v3[0] = &a2;
  v3[1] = &v4;
  CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_3f6b46744b023f91c52e90192f1c4385__const___(
    this + 19,
    (int)this,
    v3);
  return v4;
}
