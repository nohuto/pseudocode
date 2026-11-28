/*
 * XREFs of _lambda_63c46b63628a6e7744055267f2aa8f89_::operator() @ 0x1014301B
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89__&_::Run @ 0x10143C20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89__-_--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall lambda_63c46b63628a6e7744055267f2aa8f89_::operator()(_DWORD *this)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  _BYTE v8[16]; // [esp+Ch] [ebp-14h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *))(*(_DWORD *)*this + 28))(
                 *(_DWORD *)(*(_DWORD *)*this + 28),
                 *this,
                 10,
                 v8);
  if ( (int)v2 < 0 )
  {
    v3 = 2498;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v2,
      v5,
      v6,
      v7);
    return v2;
  }
  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _BYTE *))(*(_DWORD *)this[1] + 32))(
                 *(_DWORD *)(*(_DWORD *)this[1] + 32),
                 this[1],
                 v8);
  if ( (int)v2 < 0 )
  {
    v3 = 2499;
    goto LABEL_3;
  }
  return 0;
}
