/*
 * XREFs of ?WndProc@CAutoplayDialog@@MAEJIIJ@Z @ 0x101D19F0
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProc@CAutoPlayHandlerChooser@@UAEJIIJ@Z @ 0x101CCB70 (-WndProc@CAutoPlayHandlerChooser@@UAEJIIJ@Z.c)
 *     ?HandleCancel@CAutoplayDialog@@MAEJGH@Z @ 0x101CEF00 (-HandleCancel@CAutoplayDialog@@MAEJGH@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AAEJPBG@Z @ 0x101D2348 (-_OnInterfaceArrival@CAutoplayDialog@@AAEJPBG@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AAEJK@Z @ 0x101D253F (-_OnNewContentType@CAutoplayDialog@@AAEJK@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 */

int __thiscall CAutoplayDialog::WndProc(CAutoplayDialog *this, UINT a2, unsigned int a3, unsigned __int16 *pv)
{
  int v4; // esi
  WPARAM v7; // [esp-8h] [ebp-Ch]

  v4 = 0;
  if ( a2 == 273 )
  {
    if ( (_WORD)a3 == 2 )
      return CAutoplayDialog::HandleCancel(this, HIWORD(a3), 1);
  }
  else
  {
    HIDWORD(v7) = pv;
    if ( a2 == 1025 )
      return CAutoplayDialog::_OnNewContentType(this, (unsigned int)pv);
    if ( a2 == 1026 )
      return CAutoplayDialog::_OnSniffComplete(this, (unsigned int)pv);
    if ( a2 != 1027 )
    {
      LODWORD(v7) = a3;
      return CAutoPlayHandlerChooser::WndProc(this, 0, a2, v7);
    }
    v4 = CAutoplayDialog::_OnInterfaceArrival(this, pv);
    CoTaskMemFree(pv);
  }
  return v4;
}
