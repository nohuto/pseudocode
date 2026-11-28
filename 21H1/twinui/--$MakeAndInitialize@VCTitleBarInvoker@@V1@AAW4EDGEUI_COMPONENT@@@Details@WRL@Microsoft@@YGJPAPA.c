/*
 * XREFs of ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YGJPAPAVCTitleBarInvoker@@AAW4EDGEUI_COMPONENT@@@Z @ 0x10237627
 * Callers:
 *     ?CEdgeInvoker_CreateInstance@@YGJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x102378DC (-CEdgeInvoker_CreateInstance@@YGJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CTitleBarInvoker@@QAE@XZ @ 0x1023777A (--0CTitleBarInvoker@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTitleBarInvoker,CTitleBarInvoker,enum EDGEUI_COMPONENT &>(
        CTitleBarInvoker **a1,
        int *a2)
{
  int v2; // ebx
  CTitleBarInvoker *v4; // eax
  CTitleBarInvoker *v5; // eax
  int v6; // ecx
  CTitleBarInvoker *v7; // edi
  CTitleBarInvoker *v9; // [esp+8h] [ebp-8h] BYREF
  CTitleBarInvoker **v10; // [esp+Ch] [ebp-4h]

  v2 = 0;
  v10 = a1;
  *a1 = 0;
  v4 = (CTitleBarInvoker *)operator new(0x64u);
  if ( !v4 )
    return -2147024882;
  v5 = CTitleBarInvoker::CTitleBarInvoker(v4);
  v6 = *a2;
  v7 = v5;
  v9 = v5;
  *((_DWORD *)v5 + 21) = v6;
  (*(void (__thiscall **)(_DWORD, CTitleBarInvoker *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  *v10 = v7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v2;
}
