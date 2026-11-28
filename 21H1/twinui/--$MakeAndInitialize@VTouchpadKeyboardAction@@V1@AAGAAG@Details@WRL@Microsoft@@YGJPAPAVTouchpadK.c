/*
 * XREFs of ??$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AAGAAG@Details@WRL@Microsoft@@YGJPAPAVTouchpadKeyboardAction@@AAG1@Z @ 0x103B8471
 * Callers:
 *     ?TouchpadKeyboardAction_CreateInstance@@YGJGGABU_GUID@@PAPAX@Z @ 0x103B8747 (-TouchpadKeyboardAction_CreateInstance@@YGJGGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QAE@XZ @ 0x103B84ED (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QAE@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadKeyboardAction,TouchpadKeyboardAction,unsigned short &,unsigned short &>(
        int *a1,
        __int16 *a2,
        _WORD *a3)
{
  int v3; // ebx
  void *v5; // eax
  int v6; // esi
  __int16 v7; // ax
  int v9; // [esp+Ch] [ebp-8h] BYREF
  int *v10; // [esp+10h] [ebp-4h]

  v3 = 0;
  v10 = a1;
  *a1 = 0;
  v5 = operator new(0x10u);
  v6 = (int)v5;
  if ( !v5 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>(v5);
  *(_DWORD *)v6 = &TouchpadKeyboardAction::`vftable';
  *(_DWORD *)(v6 + 12) = 0;
  v9 = v6;
  v7 = *a2;
  *(_WORD *)(v6 + 14) = *a3;
  *(_WORD *)(v6 + 12) = v7;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
  *v10 = v6;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return v3;
}
