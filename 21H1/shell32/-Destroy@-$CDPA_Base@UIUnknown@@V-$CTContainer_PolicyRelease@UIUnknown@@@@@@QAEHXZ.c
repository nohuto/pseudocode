/*
 * XREFs of ?Destroy@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QAEHXZ @ 0x69AE17C3
 * Callers:
 *     ??_GCTopViewCommandEnumerator@@AAEPAXI@Z @ 0x69AE0F85 (--_GCTopViewCommandEnumerator@@AAEPAXI@Z.c)
 *     ??_ECPublishedMessage@@UAEPAXI@Z @ 0x69C4C068 (--_ECPublishedMessage@@UAEPAXI@Z.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

BOOL __thiscall CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(*this, CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::_StandardDestroyCB, 0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
