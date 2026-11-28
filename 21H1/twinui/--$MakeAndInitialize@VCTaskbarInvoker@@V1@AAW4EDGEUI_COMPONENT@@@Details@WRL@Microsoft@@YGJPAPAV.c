/*
 * XREFs of ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YGJPAPAVCTaskbarInvoker@@AAW4EDGEUI_COMPONENT@@@Z @ 0x102375C4
 * Callers:
 *     ?CEdgeInvoker_CreateInstance@@YGJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x102378DC (-CEdgeInvoker_CreateInstance@@YGJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CTaskbarInvoker@@QAE@XZ @ 0x10237746 (--0CTaskbarInvoker@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &>(
        CTaskbarInvoker **a1,
        int *a2)
{
  int v2; // ebx
  CTaskbarInvoker *v4; // eax
  CTaskbarInvoker *v5; // eax
  int v6; // ecx
  CTaskbarInvoker *v7; // edi
  CTaskbarInvoker *v9; // [esp+8h] [ebp-8h] BYREF
  CTaskbarInvoker **v10; // [esp+Ch] [ebp-4h]

  v2 = 0;
  v10 = a1;
  *a1 = 0;
  v4 = (CTaskbarInvoker *)operator new(0x5Cu);
  if ( !v4 )
    return -2147024882;
  v5 = CTaskbarInvoker::CTaskbarInvoker(v4);
  v6 = *a2;
  v7 = v5;
  v9 = v5;
  *((_DWORD *)v5 + 21) = v6;
  (*(void (__thiscall **)(_DWORD, CTaskbarInvoker *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  *v10 = v7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v2;
}
