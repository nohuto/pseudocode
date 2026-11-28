/*
 * XREFs of ?_NameSpeedDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A31E42
 * Callers:
 *     ?s_NameSpeedDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z @ 0x69A351D0 (-s_NameSpeedDlgProc@CCDBurn@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_InitAutoCloseSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A311CD (-_InitAutoCloseSelection@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_InitVolumeLabelEdit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A31285 (-_InitVolumeLabelEdit@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_InitWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A31308 (-_InitWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_PruneExts@CCDBurn@@AAEXXZ @ 0x69A32644 (-_PruneExts@CCDBurn@@AAEXXZ.c)
 *     ?_RecordAutoCloseSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32768 (-_RecordAutoCloseSelection@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_RecordVolumeLabelEdit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A327D5 (-_RecordVolumeLabelEdit@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_RecordWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32829 (-_RecordWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_SetExtPageFromPropBag@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A3360E (-_SetExtPageFromPropBag@CCDBurn@@AAEXPAUHWND__@@H@Z.c)
 */

int __thiscall CCDBurn::_NameSpeedDlgProc(IPropertyBag **this, HWND hDlg, unsigned int a3, unsigned int a4, int a5)
{
  int v5; // edi
  int v7; // ecx
  LPARAM v9; // [esp+0h] [ebp-8h]

  v5 = 0;
  if ( a3 == 78 )
  {
    switch ( *(_DWORD *)(a5 + 8) )
    {
      case 0xFFFFFF31:
        CCDBurn::_RecordVolumeLabelEdit((CCDBurn *)this, hDlg);
        CCDBurn::_PruneExts((CCDBurn *)this);
        v5 = 1;
        PSPropertyBag_WriteDWORD(this[152], L"CurrentExt", 1u);
        CCDBurn::_SetExtPageFromPropBag((HWND)this, hDlg, v7);
        break;
      case 0xFFFFFF37:
        CCDBurn::_RecordWriteSpeedSelection((CCDBurn *)this, hDlg);
        CCDBurn::_RecordAutoCloseSelection((CCDBurn *)this, hDlg);
        break;
      case 0xFFFFFF38:
        PostMessageW(*(HWND *)a5, 0x470u, 0x200000000uLL, v9);
        CCDBurn::_InitVolumeLabelEdit(this, hDlg);
        CCDBurn::_InitWriteSpeedSelection(this, hDlg);
        CCDBurn::_InitAutoCloseSelection(this, hDlg);
        return 1;
    }
  }
  return v5;
}
