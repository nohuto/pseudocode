/*
 * XREFs of ?End@CDCompositionVariableTransformer@@UAGJNM@Z @ 0x100D5A00
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CDCompositionVariableTransformer::End(CDCompositionVariableTransformer *this, double a2, float a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+Ch] [ebp-8h]
  float v8; // [esp+10h] [ebp-4h]
  int savedregs; // [esp+14h] [ebp+0h]

  v8 = *((float *)this + 3) * a3 + *((float *)this + 4);
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 5) + 32);
  v4 = (void *)v3(v3, *((_DWORD *)this + 5), LODWORD(a2), HIDWORD(a2), LODWORD(v8));
  v5 = v4;
  if ( (int)v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      v4,
      v7,
      (const char *)LODWORD(v8),
      savedregs);
  return v5;
}
