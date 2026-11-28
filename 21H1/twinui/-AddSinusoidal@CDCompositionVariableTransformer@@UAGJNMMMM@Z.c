/*
 * XREFs of ?AddSinusoidal@CDCompositionVariableTransformer@@UAGJNMMMM@Z @ 0x1022C5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CDCompositionVariableTransformer::AddSinusoidal(
        CDCompositionVariableTransformer *this,
        double a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  double v6; // st7
  int (__thiscall *v7)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  void *v8; // eax
  void *v9; // esi
  float v11; // [esp+Ch] [ebp-14h]
  unsigned int v12; // [esp+18h] [ebp-8h]
  float v13; // [esp+1Ch] [ebp-4h]
  float v14; // [esp+1Ch] [ebp-4h]
  int savedregs; // [esp+20h] [ebp+0h]
  int retaddr; // [esp+24h] [ebp+4h]

  v6 = *((float *)this + 3);
  v13 = a4 * v6;
  v11 = v13;
  v14 = v6 * a3 + *((float *)this + 4);
  v7 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 5)
                                                                                            + 24);
  v8 = (void *)v7(
                 v7,
                 *((_DWORD *)this + 5),
                 LODWORD(a2),
                 HIDWORD(a2),
                 LODWORD(v14),
                 LODWORD(v11),
                 LODWORD(a5),
                 LODWORD(a6));
  v9 = v8;
  if ( (int)v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      47,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      v8,
      v12,
      (const char *)LODWORD(v14),
      savedregs);
  return v9;
}
