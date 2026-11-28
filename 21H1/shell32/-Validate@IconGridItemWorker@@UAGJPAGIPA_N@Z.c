/*
 * XREFs of ?Validate@IconGridItemWorker@@UAGJPAGIPA_N@Z @ 0x69939090
 * Callers:
 *     ?Validate@WorkspaceData@@UAGJPAGIPA_N@Z @ 0x69938FE0 (-Validate@WorkspaceData@@UAGJPAGIPA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FindIndex@IconNameTable@@QBEFPBGW4IconItemFlags@@@Z @ 0x699A7B7A (-FindIndex@IconNameTable@@QBEFPBGW4IconItemFlags@@@Z.c)
 *     ?FailValidation@@YGJPBGPAGIPA_N@Z @ 0x69D0C4A1 (-FailValidation@@YGJPBGPAGIPA_N@Z.c)
 */

void *__stdcall IconGridItemWorker::Validate(
        IconGridItemWorker *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  int v4; // ecx
  void *v6; // eax
  void *v7; // esi
  unsigned int v8; // [esp+0h] [ebp-8h]
  unsigned int v9; // [esp+0h] [ebp-8h]
  bool *v10; // [esp+4h] [ebp-4h]
  float v11; // [esp+4h] [ebp-4h]
  const char *v12; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  if ( !*((_DWORD *)this + 5) )
  {
    v6 = (void *)FailValidation(a3, (unsigned __int16 *)a4, v8, v10);
    v7 = v6;
    if ( (int)v6 >= 0 )
      return v7;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      v6,
      v9,
      v12,
      savedregs);
    return v7;
  }
  v4 = *((_DWORD *)this + 7);
  if ( *(_BYTE *)(v4 + 17)
    && (unsigned __int16)IconNameTable::FindIndex(v4 + 8, *((_DWORD *)this + 5), *((_DWORD *)this + 6)) == 0xFFFF )
  {
    v6 = (void *)FailValidation(a3, (unsigned __int16 *)a4, v8, v10);
    v7 = v6;
    if ( (int)v6 >= 0 )
      return v7;
    goto LABEL_19;
  }
  if ( *((_DWORD *)this + 4) >= 0x10u )
  {
    v6 = (void *)FailValidation(a3, (unsigned __int16 *)a4, v8, v10);
    v7 = v6;
    if ( (int)v6 >= 0 )
      return v7;
    goto LABEL_19;
  }
  v11 = *((float *)this + 2);
  if ( v11 >= -1.0 && v11 <= 1000.0 )
  {
    v11 = *((float *)this + 3);
    if ( v11 >= -1.0 && v11 <= 1000.0 )
      return 0;
  }
  v6 = (void *)FailValidation(a3, (unsigned __int16 *)a4, v8, (bool *)LODWORD(v11));
  v7 = v6;
  if ( (int)v6 < 0 )
    goto LABEL_19;
  return v7;
}
