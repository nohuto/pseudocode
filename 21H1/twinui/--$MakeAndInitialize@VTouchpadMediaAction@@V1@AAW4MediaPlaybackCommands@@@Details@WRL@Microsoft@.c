/*
 * XREFs of ??$MakeAndInitialize@VTouchpadMediaAction@@V1@AAW4MediaPlaybackCommands@@@Details@WRL@Microsoft@@YGJPAPAVTouchpadMediaAction@@AAW4MediaPlaybackCommands@@@Z @ 0x103B87C9
 * Callers:
 *     ?TouchpadMediaAction_CreateInstance@@YGJW4MediaPlaybackCommands@@ABU_GUID@@PAPAX@Z @ 0x103B8A11 (-TouchpadMediaAction_CreateInstance@@YGJW4MediaPlaybackCommands@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QAE@XZ @ 0x103B84ED (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QAE@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadMediaAction,TouchpadMediaAction,enum MediaPlaybackCommands &>(
        _DWORD *a1,
        _DWORD *a2)
{
  int v2; // ebx
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v6; // eax
  _DWORD *v8; // [esp+Ch] [ebp-8h] BYREF
  _DWORD *v9; // [esp+10h] [ebp-4h]

  v2 = 0;
  v9 = a1;
  *a1 = 0;
  v4 = operator new(0x10u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>(v4);
  *v5 = &TouchpadMediaAction::`vftable';
  v5[3] = *a2;
  v6 = *v5;
  v8 = v5;
  (*(void (__thiscall **)(_DWORD, _DWORD *))(v6 + 4))(*(_DWORD *)(v6 + 4), v5);
  *v9 = v5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v2;
}
