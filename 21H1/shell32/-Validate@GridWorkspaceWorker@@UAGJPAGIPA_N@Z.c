/*
 * XREFs of ?Validate@GridWorkspaceWorker@@UAGJPAGIPA_N@Z @ 0x69939130
 * Callers:
 *     ?Validate@WorkspaceData@@UAGJPAGIPA_N@Z @ 0x69938FE0 (-Validate@WorkspaceData@@UAGJPAGIPA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FailValidation@@YGJPBGPAGIPA_N@Z @ 0x69D0C4A1 (-FailValidation@@YGJPBGPAGIPA_N@Z.c)
 */

void *__stdcall GridWorkspaceWorker::Validate(
        GridWorkspaceWorker *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  void *v5; // eax
  void *v6; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  unsigned int v8; // [esp+0h] [ebp-8h]
  bool *v9; // [esp+4h] [ebp-4h]
  float v10; // [esp+4h] [ebp-4h]
  const char *v11; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  if ( *((_DWORD *)this + 2) > 0x3E7u || *((_DWORD *)this + 3) > 0x3E7u )
  {
    v5 = (void *)FailValidation(a3, (unsigned __int16 *)a4, v7, v9);
    v6 = v5;
    if ( (int)v5 >= 0 )
      return v6;
    goto LABEL_16;
  }
  v10 = *((float *)this + 4);
  if ( v10 < 0.0 || v10 >= 1.0 || (v10 = *((float *)this + 5), v10 < 0.0) || v10 >= 1.0 )
  {
    v5 = (void *)FailValidation(a3, (unsigned __int16 *)a4, v7, (bool *)LODWORD(v10));
    v6 = v5;
    if ( (int)v5 >= 0 )
      return v6;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      v5,
      v8,
      v11,
      savedregs);
    return v6;
  }
  if ( (*((_DWORD *)this + 6) & 0xFFFFFFF8) == 0 )
    return 0;
  v5 = (void *)FailValidation(a3, (unsigned __int16 *)a4, v7, (bool *)LODWORD(v10));
  v6 = v5;
  if ( (int)v5 < 0 )
    goto LABEL_16;
  return v6;
}
