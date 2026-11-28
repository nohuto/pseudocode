/*
 * XREFs of ?_InvokeContextMenuVerbOnSelection@CDefView@@AAEJPBDI@Z @ 0x69A4E397
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UAGJPBD@Z @ 0x69A41120 (-InvokeVerbOnSelection@CDefView@@UAGJPBD@Z.c)
 *     ?OnActivateSelection@CDefView@@UAGJK@Z @ 0x69A427E0 (-OnActivateSelection@CDefView@@UAGJK@Z.c)
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 */

int __thiscall CDefView::_InvokeContextMenuVerbOnSelection(HLOCAL *this, PCSTR pszSrch, void *a3)
{
  int v4; // ecx
  PSTR v5; // eax

  v4 = -2147467259;
  if ( !this[226] )
    return CDefView::_InvokeContextMenuVerbOnSelectionWorker((CDefView *)this, pszSrch, (unsigned int)a3);
  if ( !this[227] )
  {
    LocalFree(this[229]);
    this[229] = 0;
    v4 = 0;
    if ( !pszSrch || (v5 = StrDupA(pszSrch), this[229] = v5, v4 = v5 != 0 ? 0 : -2147024882, v5) )
    {
      this[227] = (HLOCAL)1;
      this[228] = a3;
    }
  }
  return v4;
}
