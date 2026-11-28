/*
 * XREFs of ?_StartEraseDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A33A03
 * Callers:
 *     ?s_StartEraseDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A352A0 (-s_StartEraseDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_InitAutoCloseSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A311CD (-_InitAutoCloseSelection@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AAEJHH@Z @ 0x69A31B06 (-_LockCurrentDrive@CCDBurn@@AAEJHH@Z.c)
 *     ?_RecordAutoCloseSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32768 (-_RecordAutoCloseSelection@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_SetNextPage@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A33667 (-_SetNextPage@CCDBurn@@AAEXPAUHWND__@@H@Z.c)
 *     ?_SetupFirstPage@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A3378E (-_SetupFirstPage@CCDBurn@@AAEXPAUHWND__@@H@Z.c)
 */

int __thiscall CCDBurn::_StartEraseDlgProc(CCDBurn *this, HWND a2, unsigned int a3, unsigned int a4, int a5)
{
  int v5; // esi
  LPARAM v8; // [esp+0h] [ebp-8h]

  v5 = 0;
  if ( a3 == 78 )
  {
    switch ( *(_DWORD *)(a5 + 8) )
    {
      case 0xFFFFFF31:
        v5 = 1;
        CCDBurn::_LockCurrentDrive(this, 1, 0);
        CCDBurn::_SetNextPage(this, a2, 6);
        break;
      case 0xFFFFFF37:
        CCDBurn::_RecordAutoCloseSelection((IPropertyBag **)this, a2);
        break;
      case 0xFFFFFF38:
        PostMessageW(*(HWND *)a5, 0x470u, 0x200000000uLL, v8);
        CCDBurn::_InitAutoCloseSelection((IPropertyBag **)this, a2);
        return 1;
    }
  }
  else if ( a3 == 272 )
  {
    v5 = 1;
    CCDBurn::_SetupFirstPage(this, a2, 1);
  }
  return v5;
}
