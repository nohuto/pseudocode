/*
 * XREFs of ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AAEJXZ @ 0x10120218
 * Callers:
 *     ?SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100FE050 (-SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$unique_ptr@VGameBarWatchDog@@U?$default_delete@VGameBarWatchDog@@@std@@@std@@QAEAAV01@$$QAV01@@Z @ 0x10120289 (--4-$unique_ptr@VGameBarWatchDog@@U-$default_delete@VGameBarWatchDog@@@std@@@std@@QAEAAV01@$$QAV.c)
 *     ??0GameBarWatchDog@@QAE@XZ @ 0x101202BA (--0GameBarWatchDog@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall BroadcastDVRComponent::InitializeGameBarWatchDog(BroadcastDVRComponent *this)
{
  BroadcastDVRComponent *v1; // edi
  GameBarWatchDog *v2; // esi
  char *v3; // ebx
  GameBarWatchDog *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-14h]
  const char *v7; // [esp+4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-Ch]
  GameBarWatchDog *v10; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v1 = this;
  v2 = 0;
  v3 = (char *)this + 272;
  if ( *((_DWORD *)this + 68) )
    return -2147418113;
  v4 = (GameBarWatchDog *)operator new(0x2Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( v4 )
    v2 = GameBarWatchDog::GameBarWatchDog(v4);
  v10 = v2;
  std::unique_ptr<GameBarWatchDog>::operator=(&v10);
  if ( v10 )
  {
    (**(void (__thiscall ***)(GameBarWatchDog *, int))v10)(v10, 1);
    v1 = this;
  }
  if ( *(_DWORD *)v3 )
  {
    if ( v1 != (BroadcastDVRComponent *)-84 )
      *(_DWORD *)(*(_DWORD *)v3 + 40) = (char *)v1 + 84;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      4464,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (void *)0x8007000E,
      v6,
      v7,
      v8);
    return -2147024882;
  }
}
