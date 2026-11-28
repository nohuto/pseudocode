/*
 * XREFs of ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x18001A310
 * Callers:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x18001A240 (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18022ECDC (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800B2B00 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CByteHashTable::_CalculateHashKey(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v6; // eax
  unsigned int v7; // r11d

  if ( *(_QWORD *)this )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(a2, a3, a4);
  }
  else
  {
    v6 = CalculateZobelHash(a2, a3);
    return v6 % v7;
  }
}
