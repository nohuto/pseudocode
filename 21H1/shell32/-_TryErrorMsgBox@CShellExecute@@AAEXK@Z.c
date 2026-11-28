/*
 * XREFs of ?_TryErrorMsgBox@CShellExecute@@AAEXK@Z @ 0x6997476E
 * Callers:
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 * Callees:
 *     _IsSHExecuteErrorMessageBoxPresent@0 @ 0x6998138B (_IsSHExecuteErrorMessageBoxPresent@0.c)
 *     _IsImmersiveUICaller@4 @ 0x69AA1D92 (_IsImmersiveUICaller@4.c)
 *     _SHExecuteErrorMessageBox@20 @ 0x69AD6C50 (_SHExecuteErrorMessageBox@20.c)
 */

void __thiscall CShellExecute::_TryErrorMsgBox(CShellExecute *this, signed int dwMessageId)
{
  DWORD v2; // esi
  int v4; // ecx
  int v5; // ebx
  BOOL v6; // eax
  int v7; // [esp+10h] [ebp-4h]

  v2 = dwMessageId;
  if ( dwMessageId
    && dwMessageId != 1223
    && dwMessageId != -2147483638
    && (*((_DWORD *)this + 25) & 0x400) == 0
    && (!*((_DWORD *)this + 17) || IsWindow(*((HWND *)this + 17))) )
  {
    if ( (unsigned __int8)IsSHExecuteErrorMessageBoxPresent() )
    {
      v7 = *((_DWORD *)this + 37);
      if ( dwMessageId > 0 )
        v2 = (unsigned __int16)dwMessageId | 0x80070000;
      v5 = *((_DWORD *)this + 17);
      v6 = *((_BYTE *)this + 128) || !(unsigned __int8)IsImmersiveUICaller(this);
      SHExecuteErrorMessageBox(v4, v6, v5, v2, 0, v7);
    }
    *((_BYTE *)this + 129) = 1;
  }
}
