/*
 * XREFs of ?OnApplicationViewChanged@EnterpriseChromeManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1023A550
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall EnterpriseChromeManager::OnApplicationViewChanged(int a1, int a2, int a3, int a4)
{
  int v4; // ebx
  int v6; // [esp+0h] [ebp-28h]

  v4 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(a1 != 8 ? (_RTL_CRITICAL_SECTION *)(a1 + 16) : 0, v6);
  switch ( a3 )
  {
    case 2:
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 224) + 36))(
        *(_DWORD *)(**(_DWORD **)(a1 + 224) + 36),
        *(_DWORD *)(a1 + 224),
        a2);
      break;
    case 7:
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 224) + 24))(
        *(_DWORD *)(**(_DWORD **)(a1 + 224) + 24),
        *(_DWORD *)(a1 + 224),
        a2);
      break;
    case 9:
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 224) + 28))(
        *(_DWORD *)(**(_DWORD **)(a1 + 224) + 28),
        *(_DWORD *)(a1 + 224),
        a2);
      break;
    case 18:
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 224) + 32))(
        *(_DWORD *)(**(_DWORD **)(a1 + 224) + 32),
        *(_DWORD *)(a1 + 224),
        a2);
      break;
    case 19:
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 224) + 40))(
        *(_DWORD *)(**(_DWORD **)(a1 + 224) + 40),
        *(_DWORD *)(a1 + 224),
        a2);
      break;
  }
  if ( v4 >= 0 )
    LeaveCriticalSection(a1 != 8 ? (LPCRITICAL_SECTION)(a1 + 16) : 0);
  return 0;
}
