/*
 * XREFs of ?InternalRelease@?$ComPtr@VInputTracker@@@WRL@Microsoft@@IAEKXZ @ 0x1012343A
 * Callers:
 *     ?InputTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100F447A (-InputTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VInputTracker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVInputTracker@@@Z @ 0x100F454F (--$MakeAndInitialize@VInputTracker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVInputTracker@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTracker@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10123270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTracker@@@.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(int *this)
{
  int v1; // edx
  unsigned int result; // eax
  unsigned int (__stdcall *v3)(int); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInputTracker>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInputTracker>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
