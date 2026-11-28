/*
 * XREFs of ?v_GetCurrentFilterIndex@CFilePickerController@@EAEJPAH@Z @ 0x1033B030
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall CFilePickerController::v_GetCurrentFilterIndex(CFilePickerController *this, int *a2)
{
  int v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  *a2 = 0;
  v2 = (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 146) + 24))(
         *(_DWORD *)(**((_DWORD **)this + 146) + 24),
         *((_DWORD *)this + 146),
         &v7);
  if ( v2 >= 0 )
  {
    if ( v7 )
    {
      *a2 = v7 - 1;
      return 0;
    }
    v2 = -2147467259;
    v3 = 1816;
  }
  else
  {
    v3 = 1806;
  }
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (void *)v2,
    v5,
    v6,
    v7);
  return v2;
}
