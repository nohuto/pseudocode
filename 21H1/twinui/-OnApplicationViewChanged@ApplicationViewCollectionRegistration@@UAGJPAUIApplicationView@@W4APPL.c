/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewCollectionRegistration@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1038DE20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall ApplicationViewCollectionRegistration::OnApplicationViewChanged(int a1, int a2, int a3, int a4)
{
  int v4; // eax

  v4 = *(_DWORD *)(a1 + 12);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int, int, int, int))(*(_DWORD *)v4 + 12))(
      *(_DWORD *)(*(_DWORD *)v4 + 12),
      v4,
      a2,
      a3,
      a4);
  return 0;
}
