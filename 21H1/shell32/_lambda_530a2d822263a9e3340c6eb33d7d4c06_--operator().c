/*
 * XREFs of _lambda_530a2d822263a9e3340c6eb33d7d4c06_::operator() @ 0x6999A8F9
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06___ @ 0x69999C9D (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_530a2d822263a9e3340c6eb33d7d4c06__.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_530a2d822263a9e3340c6eb33d7d4c06_::operator()(void *this, int a2, void *a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  if ( !a2 )
    return 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)a3 + 72))(
                 *(_DWORD *)(*(_DWORD *)a3 + 72),
                 a3,
                 *(_DWORD *)(*(_DWORD *)this + 676),
                 *(_DWORD *)this + 4 * (a2 + 136));
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v3, v6, v7, savedregs);
  return v4;
}
