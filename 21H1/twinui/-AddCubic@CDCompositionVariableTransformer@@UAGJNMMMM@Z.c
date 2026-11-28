/*
 * XREFs of ?AddCubic@CDCompositionVariableTransformer@@UAGJNMMMM@Z @ 0x1022C4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CDCompositionVariableTransformer::AddCubic(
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
  float v12; // [esp+10h] [ebp-10h]
  float v13; // [esp+14h] [ebp-Ch]
  unsigned int v14; // [esp+18h] [ebp-8h]
  float v15; // [esp+1Ch] [ebp-4h]
  float v16; // [esp+1Ch] [ebp-4h]
  float v17; // [esp+1Ch] [ebp-4h]
  float v18; // [esp+1Ch] [ebp-4h]
  int savedregs; // [esp+20h] [ebp+0h]
  int retaddr; // [esp+24h] [ebp+4h]

  v6 = *((float *)this + 3);
  v15 = a6 * v6;
  v13 = v15;
  v16 = a5 * v6;
  v12 = v16;
  v17 = a4 * v6;
  v11 = v17;
  v18 = v6 * a3 + *((float *)this + 4);
  v7 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 5)
                                                                                            + 20);
  v8 = (void *)v7(
                 v7,
                 *((_DWORD *)this + 5),
                 LODWORD(a2),
                 HIDWORD(a2),
                 LODWORD(v18),
                 LODWORD(v11),
                 LODWORD(v12),
                 LODWORD(v13));
  v9 = v8;
  if ( (int)v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      32,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      v8,
      v14,
      (const char *)LODWORD(v18),
      savedregs);
  return v9;
}
