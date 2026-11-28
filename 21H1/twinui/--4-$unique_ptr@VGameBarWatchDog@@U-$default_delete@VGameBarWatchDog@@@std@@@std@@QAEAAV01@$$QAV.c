/*
 * XREFs of ??4?$unique_ptr@VGameBarWatchDog@@U?$default_delete@VGameBarWatchDog@@@std@@@std@@QAEAAV01@$$QAV01@@Z @ 0x10120289
 * Callers:
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AAEJXZ @ 0x10120218 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall std::unique_ptr<GameBarWatchDog>::operator=(int *this, int *a2)
{
  int v3; // ecx
  void (__thiscall ***v4)(_DWORD, int); // ebx
  int v6; // [esp+4h] [ebp-4h]

  if ( this != a2 )
  {
    v3 = *a2;
    *a2 = 0;
    v4 = (void (__thiscall ***)(_DWORD, int))*this;
    v6 = v3;
    if ( v3 != *this )
    {
      if ( v4 )
      {
        (**v4)(v4, 1);
        v3 = v6;
      }
      *this = v3;
    }
  }
  return this;
}
