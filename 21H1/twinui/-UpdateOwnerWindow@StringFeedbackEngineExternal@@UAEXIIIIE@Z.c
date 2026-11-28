/*
 * XREFs of ?UpdateOwnerWindow@StringFeedbackEngineExternal@@UAEXIIIIE@Z @ 0x10267A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __userpurge StringFeedbackEngineExternal::UpdateOwnerWindow(
        StringFeedbackEngineExternal *this@<ecx>,
        int a2@<ebx>,
        int a3@<edi>,
        int a4@<esi>,
        signed int a5,
        signed int a6,
        signed int a7,
        signed int a8,
        int a9)
{
  void *v9; // eax
  float v10; // [esp+0h] [ebp-10h]
  float v11; // [esp+4h] [ebp-Ch]
  float v12; // [esp+8h] [ebp-8h]
  float v13; // [esp+Ch] [ebp-4h]
  void *retaddr; // [esp+14h] [ebp+4h]

  v10 = (float)a5;
  v11 = (float)a6;
  v12 = (float)a7;
  v13 = (float)a8;
  v9 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, float, float, float, _DWORD, int, int, int, int))(**((_DWORD **)this + 1) + 32))(
                 *(_DWORD *)(**((_DWORD **)this + 1) + 32),
                 *((_DWORD *)this + 1),
                 COERCE_FLOAT(LODWORD(v10)),
                 COERCE_FLOAT(LODWORD(v11)),
                 COERCE_FLOAT(LODWORD(v12)),
                 LODWORD(v13),
                 a9,
                 a3,
                 a4,
                 a2);
  if ( (int)v9 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      v9,
      LODWORD(v10),
      (const char *)LODWORD(v11),
      SLODWORD(v12));
}
