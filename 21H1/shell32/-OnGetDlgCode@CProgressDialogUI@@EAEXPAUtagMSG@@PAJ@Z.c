/*
 * XREFs of ?OnGetDlgCode@CProgressDialogUI@@EAEXPAUtagMSG@@PAJ@Z @ 0x69BBFDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CProgressDialogUI::OnGetDlgCode(CProgressDialogUI *this, struct tagMSG *a2, int *a3)
{
  *a3 = 3;
  if ( a2 )
  {
    if ( a2->message == 262 )
      goto LABEL_9;
    if ( a2->message == 258 )
    {
      if ( LODWORD(a2->wParam) == 3 )
        *a3 = 128;
      return;
    }
    if ( a2->message == 256 && (LODWORD(a2->wParam) == 36 || LODWORD(a2->wParam) == 35) )
LABEL_9:
      *a3 = 4;
  }
}
