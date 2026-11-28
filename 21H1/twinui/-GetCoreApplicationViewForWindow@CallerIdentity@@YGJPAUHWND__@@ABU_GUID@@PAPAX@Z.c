/*
 * XREFs of ?GetCoreApplicationViewForWindow@CallerIdentity@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x103E454D
 * Callers:
 *     _lambda_52c29fa7a09ac082f19617b063a4a41e_::operator() @ 0x1035EFCA (_lambda_52c29fa7a09ac082f19617b063a4a41e_--operator().c)
 *     _lambda_6842379222bc61b6ae3c7f417c0015a9_::operator() @ 0x10377393 (_lambda_6842379222bc61b6ae3c7f417c0015a9_--operator().c)
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJXZ @ 0x103B0C40 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge CallerIdentity::GetCoreApplicationViewForWindow@<eax>(
        HWND a1@<ecx>,
        CallerIdentity *this,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  signed int LastError; // eax
  signed int v6; // esi
  bool v7; // sf
  int v8; // edi
  DWORD WindowThreadProcessId; // [esp+Ch] [ebp-10h]
  DWORD dwProcessId; // [esp+10h] [ebp-Ch] BYREF
  int v12; // [esp+14h] [ebp-8h] BYREF
  _DWORD **v13; // [esp+18h] [ebp-4h] BYREF

  *(_DWORD *)this = 0;
  WindowThreadProcessId = GetWindowThreadProcessId(a1, &dwProcessId);
  if ( WindowThreadProcessId )
  {
    v12 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    v6 = CoreQueryApplicationService(
           dwProcessId,
           &_GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
           &_GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
           &v12);
    if ( v6 >= 0 )
    {
      v13 = 0;
      v8 = v12;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
      v6 = (*(int (__thiscall **)(_DWORD, int, DWORD, _DWORD ***))(*(_DWORD *)v8 + 36))(
             *(_DWORD *)(*(_DWORD *)v8 + 36),
             v8,
             WindowThreadProcessId,
             &v13);
      if ( v6 >= 0 )
        v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, CallerIdentity *))**v13)(
               **v13,
               v13,
               &_GUID_2e5500b6_66ad_467f_abb5_022a64283d88,
               this);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      return -2147467259;
  }
  return v6;
}
