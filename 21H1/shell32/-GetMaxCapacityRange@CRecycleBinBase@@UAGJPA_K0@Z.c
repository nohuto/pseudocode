/*
 * XREFs of ?GetMaxCapacityRange@CRecycleBinBase@@UAGJPA_K0@Z @ 0x69C535D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDiskSize@CRecycleBinBase@@IAE_KXZ @ 0x69C5427A (-_GetDiskSize@CRecycleBinBase@@IAE_KXZ.c)
 */

int __stdcall CRecycleBinBase::GetMaxCapacityRange(CRecycleBinBase *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  if ( !*((_DWORD *)this + 7) )
    return -2147467259;
  *a2 = 0x100000LL;
  *a3 = CRecycleBinBase::_GetDiskSize(this);
  return 0;
}
