/*
 * XREFs of ?v_SetValue@CMVPEditControl@@EAEJPAUIUnknown@@@Z @ 0x698BFD40
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z @ 0x69B3C66E (-_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z.c)
 */

int __thiscall CMVPEditControl::v_SetValue(IUnknown **this, IUnknown *punk)
{
  int v3; // ecx
  _BYTE v5[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, 1, v5);
  IUnknown_Set(this + 56, punk);
  IUnknown_Set(this + 57, punk);
  this[12] = 0;
  if ( this[54] )
    CMVPEditControl::_LoadControlFromIUnknown((CMVPEditControl *)this, punk);
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v3, 1, v5);
  return 0;
}
