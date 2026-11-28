/*
 * XREFs of ?_CalculateHashKey@CByteHashTable@@ABEIPBEII@Z @ 0x1031005A
 * Callers:
 *     ?_GrowTable@CByteHashTable@@AAEXXZ @ 0x10311071 (-_GrowTable@CByteHashTable@@AAEXXZ.c)
 *     ?_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z @ 0x103115D4 (-_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YGIPBXI@Z @ 0x100AD185 (-CalculateZobelHash@@YGIPBXI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __thiscall CByteHashTable::_CalculateHashKey(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4)
{
  if ( *(_DWORD *)this )
    return (*(int (__thiscall **)(_DWORD, const unsigned __int8 *, unsigned int, unsigned int))this)(
             *(_DWORD *)this,
             a2,
             a3,
             a4);
  else
    return CalculateZobelHash((int)a2, a3) % a4;
}
