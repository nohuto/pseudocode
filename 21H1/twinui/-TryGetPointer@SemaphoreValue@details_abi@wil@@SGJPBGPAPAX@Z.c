/*
 * XREFs of ?TryGetPointer@SemaphoreValue@details_abi@wil@@SGJPBGPAPAX@Z @ 0x10107125
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x10106C4D (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x10106FFF (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CGJPBG_NPA_KPA_N@Z @ 0x1010716C (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CGJPBG_NPA_KPA_N@Z.c)
 */

void *__fastcall wil::details_abi::SemaphoreValue::TryGetPointer(int a1, _DWORD *a2)
{
  int v3; // edi
  void *ValueInternal; // eax
  void *v5; // esi
  unsigned __int64 *v7; // [esp+0h] [ebp-14h]
  unsigned int v8; // [esp+0h] [ebp-14h]
  bool *v9; // [esp+4h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-Ch]
  unsigned __int16 v12[2]; // [esp+Ch] [ebp-8h] BYREF
  int v13; // [esp+10h] [ebp-4h]
  int retaddr; // [esp+18h] [ebp+4h]

  *a2 = 0;
  v3 = 0;
  *(_DWORD *)v12 = 0;
  v13 = 0;
  ValueInternal = (void *)wil::details_abi::SemaphoreValue::TryGetValueInternal(v12, 0, v7, v9);
  v5 = ValueInternal;
  if ( (int)ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(98, retaddr, (wil::details::in1diag3 *)"wil", ValueInternal, v8, v10, v11);
  }
  else
  {
    v3 = *(_DWORD *)v12;
    v5 = 0;
  }
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(107, retaddr, (wil::details::in1diag3 *)"wil", v5, v8, v10, v11);
    return v5;
  }
  else
  {
    *a2 = 4 * v3;
    return 0;
  }
}
