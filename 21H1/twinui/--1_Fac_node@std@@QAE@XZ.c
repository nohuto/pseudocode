/*
 * XREFs of ??1_Fac_node@std@@QAE@XZ @ 0x10127021
 * Callers:
 *     ??1_Fac_tidy_reg_t@std@@QAE@XZ @ 0x10127054 (--1_Fac_tidy_reg_t@std@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall std::_Fac_node::~_Fac_node(std::_Fac_node *this)
{
  void (__thiscall ***v1)(_DWORD, int); // eax

  v1 = (void (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 1) + 8))(*((_DWORD *)this + 1));
  if ( v1 )
    (**v1)(v1, 1);
}
