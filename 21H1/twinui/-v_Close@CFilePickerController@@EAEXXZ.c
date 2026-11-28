/*
 * XREFs of ?v_Close@CFilePickerController@@EAEXXZ @ 0x1033AA30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CFilePickerController::v_Close(CFilePickerController *this)
{
  int v2; // edx
  DWORD v3; // [esp-10h] [ebp-20h]
  LPARAM v4; // [esp+0h] [ebp-10h]
  HWND phwnd; // [esp+Ch] [ebp-4h] BYREF

  if ( IUnknown_GetWindow(*((IUnknown **)this + 146), &phwnd) >= 0 && phwnd )
    PostMessageW(phwnd, 0x10u, 0LL, v4);
  if ( *((_BYTE *)this + 204) )
  {
    v3 = *((_DWORD *)this + 159);
    *((_BYTE *)this + 204) = 0;
    PostThreadMessageW(v3, 0, 0LL, v4);
  }
  v2 = *((_DWORD *)this + 154);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 20))(
      *(_DWORD *)(*(_DWORD *)v2 + 20),
      *((_DWORD *)this + 154));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 154);
  }
}
