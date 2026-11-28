/*
 * XREFs of ?GetApplicationId@CFilePickerController@@UAGJPAPAG@Z @ 0x10330BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CFilePickerController::GetApplicationId(CFilePickerController *this, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // edx
  _WORD *v3; // ecx

  *a2 = 0;
  v2 = (unsigned __int16 *)*((_DWORD *)this + 28);
  if ( !v2 )
    return 0;
  v3 = (_WORD *)*((_DWORD *)this + 28);
  while ( *v3++ )
    ;
  return _AllocStringWorker<CTCoAllocPolicy>(v2, v3 - (v2 + 1), v3 - (v2 + 1), a2);
}
