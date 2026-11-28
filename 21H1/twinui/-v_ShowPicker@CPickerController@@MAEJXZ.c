/*
 * XREFs of ?v_ShowPicker@CPickerController@@MAEJXZ @ 0x10328A40
 * Callers:
 *     ?v_ShowPicker@CFilePickerController@@EAEJXZ @ 0x1033BD30 (-v_ShowPicker@CFilePickerController@@EAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CPickerController::v_ShowPicker(CPickerController *this)
{
  char v3; // [esp+8h] [ebp-1Ch] BYREF
  int v4; // [esp+Ch] [ebp-18h]

  *((_BYTE *)this + 204) = 1;
  do
  {
    if ( PeekMessageExW(&v3, 0, 0, 0, 1) )
    {
      if ( v4 == 18 )
        *((_BYTE *)this + 204) = 0;
      TranslateMessage((const MSG *)&v3);
      DispatchMessageW((const MSG *)&v3);
    }
    else
    {
      WaitMessageEx();
    }
  }
  while ( *((_BYTE *)this + 204) );
  return 0;
}
