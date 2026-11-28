/*
 * XREFs of ??1?$ComPtr@VIsGameManager@@@WRL@Microsoft@@QAE@XZ @ 0x101DEAEE
 * Callers:
 *     ?CreateIsGameManager@@YGJPAPAUIIsGameManager@@@Z @ 0x100F1664 (-CreateIsGameManager@@YGJPAPAUIIsGameManager@@@Z.c)
 *     ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVIsGameManager@@@Z @ 0x100F16BA (--$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVIsGameManager@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIsGameManager@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4CF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIsGameManager@@.c)
 */

void __thiscall Microsoft::WRL::ComPtr<IsGameManager>::~ComPtr<IsGameManager>(int *this)
{
  int v1; // edx
  unsigned int (__stdcall *v2)(int); // esi

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    v2 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v1 + 8);
    if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIsGameManager>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIsGameManager>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, int))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
