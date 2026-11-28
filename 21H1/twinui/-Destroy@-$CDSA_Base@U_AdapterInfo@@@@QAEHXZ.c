/*
 * XREFs of ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QAEHXZ @ 0x102C289A
 * Callers:
 *     ??1CBandWorkArea@@MAE@XZ @ 0x102C27AC (--1CBandWorkArea@@MAE@XZ.c)
 *     ?ClearAdapterInfo@@YGXPAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x103D406E (-ClearAdapterInfo@@YGXPAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     PopulateAdapterInfoList @ 0x103D45D3 (PopulateAdapterInfoList.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x10115970 (_DSA_Destroy@4.c)
 */

BOOL __thiscall CDSA_Base<_AdapterInfo>::Destroy(HDSA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    result = DSA_Destroy(*this);
    *this = 0;
  }
  return result;
}
