/*
 * XREFs of ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69AC0650
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOrCreate@CAssocListBase@@AAEJIABU_GUID@@PAPAX@Z @ 0x69AC2337 (-_GetOrCreate@CAssocListBase@@AAEJIABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CAssocListBase::CAssocListBaseEnum::GetCurrent(
        CAssocListBase::CAssocListBaseEnum *this,
        const struct _GUID *a2,
        void **a3)
{
  CAssocListBase *v3; // edx
  unsigned int v4; // eax

  *a3 = 0;
  v3 = (CAssocListBase *)*((_DWORD *)this + 2);
  v4 = *((_DWORD *)this + 3);
  if ( v4 < *((_DWORD *)v3 + 5) )
    return CAssocListBase::_GetOrCreate(v3, v4, a2, a3);
  else
    return -2147316575;
}
