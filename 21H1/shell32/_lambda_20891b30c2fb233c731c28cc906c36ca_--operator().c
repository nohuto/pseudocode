/*
 * XREFs of _lambda_20891b30c2fb233c731c28cc906c36ca_::operator() @ 0x6999A7EE
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca___ @ 0x69999B2E (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_20891b30c2fb233c731c28cc906c36ca__.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_20891b30c2fb233c731c28cc906c36ca_::operator()(char *this, int a2, void *a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)a3 + 12))(
                 *(_DWORD *)(*(_DWORD *)a3 + 12),
                 a3,
                 **(unsigned __int8 **)this);
  v4 = v3;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      v3,
      v6,
      v7,
      savedregs);
  return v4;
}
