/*
 * XREFs of ?Reset@CRecycleBinBaseEnum@@UAGJXZ @ 0x699177F0
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UAGJXZ @ 0x69917810 (-IsEmpty@CRecycleBinBase@@UAGJXZ.c)
 *     ??1CRecycleBinBaseEnum@@QAE@XZ @ 0x6997392D (--1CRecycleBinBaseEnum@@QAE@XZ.c)
 *     ??_GCRecycleBinBaseEnum@@QAEPAXI@Z @ 0x69C530A7 (--_GCRecycleBinBaseEnum@@QAEPAXI@Z.c)
 *     ?Compact@CRecycleBinBase@@UAGJXZ @ 0x69C530E0 (-Compact@CRecycleBinBase@@UAGJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z @ 0x69C53960 (-PurgeAll@CRecycleBinBase@@UAGJPAUIFileOperation@@@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z @ 0x69C53FAC (-_CountItemsAndSpace@CRecycleBinBase@@IAEJPA_K0@Z.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IAE_NXZ @ 0x69C54C8F (-_ShouldCompact@CRecycleBinBase@@IAE_NXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CRecycleBinBaseEnum::Reset(HANDLE *this)
{
  if ( this[4] != (HANDLE)-1 )
  {
    FindClose(this[4]);
    this[4] = (HANDLE)-1;
  }
  return 0;
}
