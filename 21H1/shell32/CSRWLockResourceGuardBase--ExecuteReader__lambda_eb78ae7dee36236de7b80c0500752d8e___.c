/*
 * XREFs of CSRWLockResourceGuardBase::ExecuteReader__lambda_eb78ae7dee36236de7b80c0500752d8e___ @ 0x69987265
 * Callers:
 *     ?GetTopViewCount@CFolderTypeDescription@@UAGJPAI@Z @ 0x69A5A850 (-GetTopViewCount@CFolderTypeDescription@@UAGJPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 */

int __thiscall CSRWLockResourceGuardBase::ExecuteReader__lambda_eb78ae7dee36236de7b80c0500752d8e___(
        PSRWLOCK *this,
        _DWORD ***a2)
{
  int v3; // esi

  if ( !((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
    || ((AcquireSRWLockShared(this[1]), ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this))
      ? (v3 = 0, **a2[1] = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(*a2 + 286))
      : (v3 = -2147024875),
        ReleaseSRWLockShared(this[1]),
        v3 == -2147024875) )
  {
    AcquireSRWLockExclusive(this[1]);
    if ( ((unsigned __int8 (__thiscall *)(PSRWLOCK *))(*this)->Ptr)(this)
      || (v3 = ((int (__thiscall *)(PSRWLOCK *))(*this)[1].Ptr)(this), v3 >= 0) )
    {
      v3 = 0;
      **a2[1] = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(*a2 + 286);
    }
    ReleaseSRWLockExclusive(this[1]);
  }
  return v3;
}
