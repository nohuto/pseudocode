/*
 * XREFs of _lambda_5f0bc24a5f63d6e425d350872220b3c8_::operator() @ 0x10152360
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z @ 0x103D0EF6 (-CreateIconBitmap@ImmersiveIcons@@YGJUtagSIZE@@00K_NABUIconData2@1@1PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_5f0bc24a5f63d6e425d350872220b3c8_::operator()(int **this, int a2, int a3, int a4, int a5)
{
  int v6; // edi
  void *v7; // esi
  int v8; // edx
  unsigned int v10; // [esp+0h] [ebp-10h]
  const char *v11; // [esp+4h] [ebp-Ch]
  int v12; // [esp+8h] [ebp-8h]
  int v13; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v13 = 0;
  v6 = **this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int, int, int *, _DWORD, _DWORD))(*(_DWORD *)v6 + 12))(
                 *(_DWORD *)(*(_DWORD *)v6 + 12),
                 v6,
                 *this[1],
                 a4,
                 64,
                 &v13,
                 0,
                 0);
  if ( (int)v7 >= 0 )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v13 + 20))(
                   *(_DWORD *)(*(_DWORD *)v13 + 20),
                   v13,
                   a2);
    if ( (int)v7 >= 0 )
    {
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v13 + 28))(
                     *(_DWORD *)(*(_DWORD *)v13 + 28),
                     v13,
                     a3);
      if ( (int)v7 >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v8 = 518;
    }
    else
    {
      v8 = 517;
    }
  }
  else
  {
    v8 = 516;
  }
  wil::details::in1diag3::Return_Hr(
    v8,
    retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    v7,
    v10,
    v11,
    v12);
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  return v7;
}
