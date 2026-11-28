/*
 * XREFs of _ShowElevationPromptSuppressedError@4 @ 0x69A6792C
 * Callers:
 *     ?_DiskToolsCommand@@YGHPAUDRIVEPROPSHEETPAGE@@IJ@Z @ 0x69ADBE46 (-_DiskToolsCommand@@YGHPAUDRIVEPROPSHEETPAGE@@IJ@Z.c)
 *     ?MountThreadProc@@YGKPAX@Z @ 0x69B951B0 (-MountThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 *     _TaskDialog@32 @ 0x69CEE87F (_TaskDialog@32.c)
 */

unsigned __int32 __thiscall ShowElevationPromptSuppressedError(HWND this)
{
  unsigned __int32 result; // eax
  HINSTANCE v3; // eax
  HMODULE hLibModule; // [esp+10h] [ebp-21Ch] BYREF
  WCHAR Buffer[266]; // [esp+14h] [ebp-218h] BYREF
  int v6; // [esp+228h] [ebp-4h]

  result = FormatMessageW(0x1000u, 0, 0x4ECu, 0x400u, Buffer, 0x104u, 0);
  if ( result )
  {
    hLibModule = 0;
    v3 = Shell32Instance::get(&hLibModule);
    result = TaskDialog(this, v3, (PCWSTR)0x80C3, (PCWSTR)0x80C2, Buffer, 32, (PCWSTR)0xFFFE, 0);
    v6 = 0;
    if ( hLibModule )
      return FreeLibrary(hLibModule);
  }
  return result;
}
