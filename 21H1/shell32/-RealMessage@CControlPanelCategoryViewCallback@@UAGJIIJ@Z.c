/*
 * XREFs of ?RealMessage@CControlPanelCategoryViewCallback@@UAGJIIJ@Z @ 0x698CABB0
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?_OnSFVMDelayWindowCreate@CControlPanelCategoryViewCallback@@AAEJKPAUHWND__@@@Z @ 0x698F88A6 (-_OnSFVMDelayWindowCreate@CControlPanelCategoryViewCallback@@AAEJKPAUHWND__@@@Z.c)
 *     ?IsFileDialog@@YGHPAUIUnknown@@@Z @ 0x698F9C7D (-IsFileDialog@@YGHPAUIUnknown@@@Z.c)
 *     ?SHFireHelpEntryDataPoint@@YGXPBG@Z @ 0x69A2B02E (-SHFireHelpEntryDataPoint@@YGXPBG@Z.c)
 */

int __userpurge CControlPanelCategoryViewCallback::RealMessage@<eax>(
        HWND a1@<ecx>,
        const unsigned __int16 *a2@<esi>,
        CControlPanelCategoryViewCallback *this,
        unsigned int a4,
        unsigned int a5,
        _DWORD *a6)
{
  _WORD *v7; // esi
  int v8; // ecx
  __int16 v9; // ax
  struct IUnknown *savedregs; // [esp+0h] [ebp+0h]

  switch ( a4 )
  {
    case 1u:
    case 0x10u:
    case 0x2Fu:
      return 0;
    case 0x3Bu:
      if ( a5 == 1 )
        *a6 = 2;
      return 0;
    case 0x3Fu:
      v7 = a6 + 130;
      SHFireHelpEntryDataPoint(a2);
      v8 = 260;
      do
      {
        if ( v8 == -2147483386 )
          break;
        v9 = *(_WORD *)((char *)v7
                      + (char *)L"mshelp://windows/?id=d031e17d-59aa-4862-9280-74a17bbb5d9c"
                      - (char *)(a6 + 130));
        if ( !v9 )
          break;
        *v7++ = v9;
        --v8;
      }
      while ( v8 );
      if ( !v8 )
        --v7;
      *v7 = 0;
      return v8 != 0 ? 0 : -2147024774;
    case 0x4Au:
      return CControlPanelCategoryViewCallback::_OnSFVMDelayWindowCreate(this, (unsigned int)a1, a1);
    case 0x64u:
      *a6 = IsFileDialog(savedregs);
      return 0;
    default:
      return -2147467259;
  }
}
