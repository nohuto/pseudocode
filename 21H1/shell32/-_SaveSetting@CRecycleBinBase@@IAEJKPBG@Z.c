/*
 * XREFs of ?_SaveSetting@CRecycleBinBase@@IAEJKPBG@Z @ 0x69C54C48
 * Callers:
 *     ?SetMaxCapacity@CRecycleBinBase@@UAGJ_K@Z @ 0x69C53D80 (-SetMaxCapacity@CRecycleBinBase@@UAGJ_K@Z.c)
 *     ?SetPurgeOnDelete@CRecycleBinBase@@UAGJH@Z @ 0x69C53E30 (-SetPurgeOnDelete@CRecycleBinBase@@UAGJH@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CRecycleBinBase::_SaveSetting(
        CRecycleBinBase *this,
        BYTE Data,
        const unsigned __int16 *lpValueName)
{
  LSTATUS v4; // eax
  unsigned int v5; // esi
  bool v6; // sf

  v4 = RegSetValueExW(*((HKEY *)this + 10), lpValueName, 0, 4u, &Data, 4u);
  v5 = v4;
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v5 = (unsigned __int16)v4 | 0x80070000;
    v6 = 1;
  }
  if ( !v6 )
    *((_DWORD *)this + 18) = SHGlobalCounterIncrement(*((const SHGLOBALCOUNTER *)this + 17));
  return v5;
}
