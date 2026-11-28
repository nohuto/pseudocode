/*
 * XREFs of ?GetCallingProcessPackageFamilyName@CFilePickerController@@UAGJPAPAG@Z @ 0x10330E50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CFilePickerController::GetCallingProcessPackageFamilyName(
        CFilePickerController *this,
        unsigned __int16 **a2)
{
  _WORD *v2; // ecx
  _WORD *v3; // edi
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  *a2 = 0;
  v2 = (_WORD *)*((_DWORD *)this + 25);
  v3 = v2 + 1;
  while ( *v2++ )
    ;
  v5 = (void *)_AllocStringWorker<CTCoAllocPolicy>(*((unsigned __int16 **)this + 25), v2 - v3, v2 - v3, a2);
  v6 = v5;
  if ( (int)v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    2045,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v5,
    v8,
    v9,
    v10);
  return v6;
}
