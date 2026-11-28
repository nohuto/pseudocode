/*
 * XREFs of ?GetWindowsSearchCommandObj@@YGJABU_GUID@@PAPAX@Z @ 0x103EA502
 * Callers:
 *     ?ExecuteQuery@@YGJPBGABU_GUID@@PAPAX@Z @ 0x103EA059 (-ExecuteQuery@@YGJPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetWindowsSearchCommandObj(int a1, _DWORD *a2)
{
  HRESULT v3; // edi
  int v4; // ecx
  int v6; // [esp+Ch] [ebp-20h] BYREF
  int v7; // [esp+10h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+14h] [ebp-18h] BYREF
  CLSID clsid; // [esp+18h] [ebp-14h] BYREF

  *a2 = 0;
  v3 = CLSIDFromProgID(L"Search.CollatorDSO.1", &clsid);
  if ( v3 >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v3 = CoCreateInstance(&clsid, 0, 1u, &_GUID_0c733a8b_2a1c_11ce_ade5_00aa0044773d, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv);
      if ( v3 >= 0 )
      {
        v6 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
        v3 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_0c733a5d_2a1c_11ce_ade5_00aa0044773d,
               &v6);
        if ( v3 >= 0 )
        {
          v7 = 0;
          v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *))(*(_DWORD *)v6 + 12))(
                 *(_DWORD *)(*(_DWORD *)v6 + 12),
                 v6,
                 0,
                 &_GUID_0c733a1d_2a1c_11ce_ade5_00aa0044773d,
                 &v7);
          if ( v3 >= 0 )
            v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)v7 + 12))(
                   *(_DWORD *)(*(_DWORD *)v7 + 12),
                   v7,
                   0,
                   &_GUID_0c733a27_2a1c_11ce_ade5_00aa0044773d,
                   a2);
          v4 = v7;
          if ( v7 )
          {
            v7 = 0;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  return v3;
}
