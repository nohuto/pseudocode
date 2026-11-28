/*
 * XREFs of ?_DiskToolsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC000
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiskToolsCommand@@YGHPAUDRIVEPROPSHEETPAGE@@IJ@Z @ 0x69ADBE46 (-_DiskToolsCommand@@YGHPAUDRIVEPROPSHEETPAGE@@IJ@Z.c)
 *     ?_DiskToolsPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC087 (-_DiskToolsPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 */

int __userpurge _DiskToolsDlgProc@<eax>(
        struct DRIVEPROPSHEETPAGE *a1@<esi>,
        HWND hWnd,
        unsigned int a3,
        __int16 a4,
        LONG dwNewLong)
{
  va_list WindowLongW; // eax
  struct DRIVEPROPSHEETPAGE *v7; // [esp+0h] [ebp-4h]
  int savedregs; // [esp+4h] [ebp+0h]

  WindowLongW = (va_list)GetWindowLongW(hWnd, 8);
  switch ( a3 )
  {
    case 6u:
      if ( a4 && WindowLongW )
        _DiskToolsPrshtInit(v7);
      break;
    case 0x4Eu:
      if ( *(_DWORD *)(dwNewLong + 8) == -202 || *(_DWORD *)(dwNewLong + 8) == -200 )
        return 1;
      break;
    case 0x110u:
      SetWindowLongW(hWnd, 8, dwNewLong);
      *(_DWORD *)(dwNewLong + 68) = hWnd;
      _DiskToolsPrshtInit(a1);
      return 1;
    case 0x111u:
      return _DiskToolsCommand(a4, WindowLongW, 0, (unsigned int)v7, savedregs);
    default:
      return 0;
  }
  return 0;
}
