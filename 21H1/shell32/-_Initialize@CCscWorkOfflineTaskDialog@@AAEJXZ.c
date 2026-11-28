/*
 * XREFs of ?_Initialize@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0F9AF
 * Callers:
 *     ?Run@CCscWorkOfflineTaskDialog@@QAEJXZ @ 0x69C0F5E2 (-Run@CCscWorkOfflineTaskDialog@@QAEJXZ.c)
 * Callees:
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SGJPAVCCscUiComTaskContext@@PAPAV1@@Z @ 0x69A5CD1D (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SGJPAVCCscUiComTaskContext@@PAPAV1@@Z.c)
 *     ?_InitOptionsConfigInfo@CCscWorkOfflineTaskDialog@@AAEXXZ @ 0x69C0F862 (-_InitOptionsConfigInfo@CCscWorkOfflineTaskDialog@@AAEXXZ.c)
 *     ?_InitProgressConfigInfo@CCscWorkOfflineTaskDialog@@AAEXXZ @ 0x69C0F956 (-_InitProgressConfigInfo@CCscWorkOfflineTaskDialog@@AAEXXZ.c)
 */

int __thiscall CCscWorkOfflineTaskDialog::_Initialize(char **this)
{
  int Instance; // edi

  Instance = -2147024882;
  if ( this[68] )
  {
    Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((int)(this + 60), this + 66);
    if ( Instance >= 0 )
    {
      CCscWorkOfflineTaskDialog::_InitProgressConfigInfo((CCscWorkOfflineTaskDialog *)this);
      CCscWorkOfflineTaskDialog::_InitOptionsConfigInfo((CCscWorkOfflineTaskDialog *)this);
    }
  }
  return Instance;
}
