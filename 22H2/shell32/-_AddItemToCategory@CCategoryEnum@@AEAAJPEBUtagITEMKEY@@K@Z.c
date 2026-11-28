/*
 * XREFs of ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x1802B3F64
 * Callers:
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x1802B4640 (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18022EB7C (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z @ 0x1802B321C (-AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z.c)
 */

__int64 __fastcall CCategoryEnum::_AddItemToCategory(HDPA *this, const struct tagITEMKEY *a2, int a3)
{
  __int64 result; // rax
  CCategoryEntry *Ptr; // rax
  int *v7; // [rsp+20h] [rbp-48h]
  unsigned __int8 v8[8]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v9[8]; // [rsp+48h] [rbp-20h] BYREF

  *(_DWORD *)v9 = a3;
  result = CByteHashTable::_GetValue((CByteHashTable *)(this + 22), v9, 4u, 0LL, v7, v8, 4);
  if ( (int)result >= 0 )
  {
    Ptr = (CCategoryEntry *)g_pfn_DPA_GetPtr(this[20], *(int *)v8);
    return CCategoryEntry::AddItem(Ptr, a2);
  }
  return result;
}
