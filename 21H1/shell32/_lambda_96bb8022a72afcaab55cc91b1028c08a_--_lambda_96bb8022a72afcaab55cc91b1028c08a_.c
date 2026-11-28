/*
 * XREFs of _lambda_96bb8022a72afcaab55cc91b1028c08a_::_lambda_96bb8022a72afcaab55cc91b1028c08a_ @ 0x69BC6E5C
 * Callers:
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_96bb8022a72afcaab55cc91b1028c08a_____lambda_96bb8022a72afcaab55cc91b1028c08a__const_&_ @ 0x69BC60EB (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_96bb8022a72afcaab55cc91b1028c08a____.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int *__thiscall lambda_96bb8022a72afcaab55cc91b1028c08a_::_lambda_96bb8022a72afcaab55cc91b1028c08a_(int *this, int *a2)
{
  int *v3; // ecx
  int v4; // ecx

  v3 = this + 3;
  *this = *a2;
  this[1] = a2[1];
  this[2] = a2[2];
  *v3 = a2[3];
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v3);
  v4 = a2[4];
  this[4] = v4;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  return this;
}
