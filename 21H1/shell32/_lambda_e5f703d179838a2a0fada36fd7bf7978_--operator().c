/*
 * XREFs of _lambda_e5f703d179838a2a0fada36fd7bf7978_::operator() @ 0x6999B08E
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e5f703d179838a2a0fada36fd7bf7978___ @ 0x6999A1FC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e5f703d179838a2a0fada36fd7bf7978__.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AAEHH@Z @ 0x6996772B (-_GetVisibleSlotCount@CListViewHost@@AAEHH@Z.c)
 */

void *__thiscall lambda_e5f703d179838a2a0fada36fd7bf7978_::operator()(CListViewHost **this, int a2, void *a3)
{
  int (__thiscall *v3)(_DWORD, void *, int); // edi
  int VisibleSlotCount; // eax
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v3 = *(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)a3 + 32);
  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount(*this, 1);
  v5 = (void *)v3(v3, a3, VisibleSlotCount);
  v6 = v5;
  if ( (int)v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      v5,
      v8,
      v9,
      savedregs);
  return v6;
}
