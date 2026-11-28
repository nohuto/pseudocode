/*
 * XREFs of ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AAEXXZ @ 0x10123B0D
 * Callers:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AAEJ_N0@Z @ 0x100A8324 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AAEJ_N0@Z.c)
 *     ?UnsubscribeFromServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z @ 0x101DDB10 (-UnsubscribeFromServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall BroadcastDVRComponent::UnregisterHotkeysCurrentThread(BroadcastDVRComponent *this)
{
  int v2; // edx
  int v3; // ecx

  v2 = *((_DWORD *)this + 34);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 39);
    if ( v3 )
    {
      (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v3 + 16))(*(_DWORD *)(*(_DWORD *)v3 + 16), v3, v2);
      *((_DWORD *)this + 34) = 0;
      *((_DWORD *)this + 75) = 0;
    }
  }
}
