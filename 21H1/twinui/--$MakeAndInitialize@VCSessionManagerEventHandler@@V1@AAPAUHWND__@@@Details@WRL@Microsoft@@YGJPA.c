/*
 * XREFs of ??$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSessionManagerEventHandler@@AAPAUHWND__@@@Z @ 0x103C74E2
 * Callers:
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QAEJXZ @ 0x103C8DE7 (-RegisterWithSessionManager@CTransportControlsManager@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSessionManagerEventHandler@@QAE@XZ @ 0x103C7B1C (--0CSessionManagerEventHandler@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSessionManagerEventHandler,CSessionManagerEventHandler,HWND__ * &>(
        CSessionManagerEventHandler **a1,
        int *a2)
{
  int v2; // ebx
  CSessionManagerEventHandler *v4; // eax
  CSessionManagerEventHandler *v5; // eax
  int v6; // ecx
  CSessionManagerEventHandler *v7; // edi
  CSessionManagerEventHandler *v9; // [esp+8h] [ebp-8h] BYREF
  CSessionManagerEventHandler **v10; // [esp+Ch] [ebp-4h]

  v2 = 0;
  v10 = a1;
  *a1 = 0;
  v4 = (CSessionManagerEventHandler *)operator new(0x2Cu);
  if ( !v4 )
    return -2147024882;
  v5 = CSessionManagerEventHandler::CSessionManagerEventHandler(v4);
  v6 = *a2;
  v7 = v5;
  v9 = v5;
  *((_DWORD *)v5 + 9) = v6;
  (*(void (__thiscall **)(_DWORD, CSessionManagerEventHandler *))(*(_DWORD *)v5 + 4))(
    *(_DWORD *)(*(_DWORD *)v5 + 4),
    v5);
  *v10 = v7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v2;
}
