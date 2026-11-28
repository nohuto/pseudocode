/*
 * XREFs of ?_OnEnumComplete@CMultiComplete@@AAEHPAUMCENUMRESULTS@@J@Z @ 0x69C3E696
 * Callers:
 *     ?_NotifyWindowProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z @ 0x69C3E65C (-_NotifyWindowProc@CMultiComplete@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Attach@MCENUMRESULTS@@QAEXPAU1@@Z @ 0x69C3D0F4 (-Attach@MCENUMRESULTS@@QAEXPAU1@@Z.c)
 *     ?OnGotEnumResults@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@@Z @ 0x69C3D6D4 (-OnGotEnumResults@CMCJobManager@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@@Z.c)
 *     ?_HidePopup@CMultiComplete@@AAEXXZ @ 0x69C3E632 (-_HidePopup@CMultiComplete@@AAEXXZ.c)
 */

BOOL __thiscall CMultiComplete::_OnEnumComplete(struct IUnknown *this, struct _DSA **a2, unsigned int a3)
{
  int v3; // esi

  v3 = a3;
  if ( a2[2] == (struct _DSA *)this[17].__vftable )
  {
    this[29].__vftable = (IUnknown_vtbl *)(a3 >> 31);
    if ( (a3 & 0x80000000) == 0 )
    {
      MCENUMRESULTS::Attach((HDSA *)&this[23], a2);
      this[28].__vftable = (IUnknown_vtbl *)1;
      v3 = CMCJobManager::OnGotEnumResults((CMCJobManager *)&this[11], this, (const struct MCENUMRESULTS *)&this[23]);
    }
  }
  if ( v3 )
    CMultiComplete::_HidePopup((CMultiComplete *)this);
  return v3 >= 0;
}
