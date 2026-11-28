/*
 * XREFs of GetVersionDataFromVersionResource @ 0x103FF7DF
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AAEJXZ @ 0x103FFBBE (-_InitFromHWND@AppInfo@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z @ 0x10286ED4 (-SHSimpleItemFromAttributes@@YGJPBGKABU_GUID@@PAPAX@Z.c)
 */

int __fastcall GetVersionDataFromVersionResource(HANDLE hProcess, _DWORD *a2, _DWORD *a3)
{
  int v5; // esi
  signed int LastError; // eax
  bool v7; // sf
  const struct _GUID *v9; // [esp+0h] [ebp-18h]
  void **v10; // [esp+4h] [ebp-14h]
  DWORD dwSize; // [esp+Ch] [ebp-Ch] BYREF
  LPWSTR lpExeName; // [esp+10h] [ebp-8h] BYREF
  unsigned int v13; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  *a3 = 0;
  dwSize = 260;
  v5 = _AllocStringWorker<CTCoAllocPolicy>(0, 0x104u, 260, (unsigned __int16 **)&lpExeName);
  if ( v5 >= 0 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, lpExeName, &dwSize) )
    {
      v13 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
      v5 = SHSimpleItemFromAttributes(
             128,
             lpExeName,
             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)&v13,
             v9,
             v10);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, unsigned int, int *, _DWORD *))(*(_DWORD *)v13 + 68))(
               *(_DWORD *)(*(_DWORD *)v13 + 68),
               v13,
               PKEY_Software_ProductVersion,
               a2);
        if ( v5 >= 0 )
          v5 = (*(int (__thiscall **)(_DWORD, unsigned int, const PROPERTYKEY *, _DWORD *))(*(_DWORD *)v13 + 68))(
                 *(_DWORD *)(*(_DWORD *)v13 + 68),
                 v13,
                 &PKEY_Company,
                 a3);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        v5 = -2147467259;
    }
    CoTaskMemFree(lpExeName);
  }
  return v5;
}
