/*
 * XREFs of ??1?$CAutoHandle@PAUHACCEL__@@@@QAE@XZ @ 0x10322AF3
 * Callers:
 *     ??0CPickerController@@QAE@XZ @ 0x1032EAE6 (--0CPickerController@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

HACCEL __thiscall CAutoHandle<HACCEL__ *>::~CAutoHandle<HACCEL__ *>(HACCEL *this)
{
  HACCEL result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return (HACCEL)DestroyAcceleratorTable(result);
  return result;
}
