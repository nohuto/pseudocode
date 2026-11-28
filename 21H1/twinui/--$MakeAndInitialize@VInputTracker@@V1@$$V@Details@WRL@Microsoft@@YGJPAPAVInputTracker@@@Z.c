/*
 * XREFs of ??$MakeAndInitialize@VInputTracker@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVInputTracker@@@Z @ 0x100F454F
 * Callers:
 *     ?InputTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100F447A (-InputTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0InputTracker@@QAE@XZ @ 0x100F45AF (--0InputTracker@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@VInputTracker@@@WRL@Microsoft@@IAEKXZ @ 0x1012343A (-InternalRelease@-$ComPtr@VInputTracker@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<InputTracker,InputTracker,>(InputTracker **this)
{
  int v1; // ebx
  InputTracker *v2; // eax
  InputTracker *v3; // eax
  InputTracker *v4; // edi
  InputTracker *v6; // [esp+4h] [ebp-8h] BYREF
  InputTracker **v7; // [esp+8h] [ebp-4h]

  v1 = 0;
  v7 = this;
  *this = 0;
  v2 = (InputTracker *)operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = InputTracker::InputTracker(v2);
  v4 = v3;
  v6 = v3;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, InputTracker *))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  *v7 = v4;
  Microsoft::WRL::ComPtr<InputTracker>::InternalRelease(&v6);
  return v1;
}
