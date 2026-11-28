/*
 * XREFs of ?GetIdentityProviderForConnectedUser@@YGJABU_GUID@@0PAPAX@Z @ 0x1011A5B8
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UAGJXZ @ 0x1011A4B0 (-PerformDelayedInitialization@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 */

HRESULT __stdcall GetIdentityProviderForConnectedUser(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v3; // edi
  int v4; // eax
  unsigned int v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v8; // [esp+4h] [ebp-38h]
  unsigned int v9; // [esp+14h] [ebp-28h] BYREF
  unsigned int i; // [esp+18h] [ebp-24h]
  LPVOID ppv; // [esp+1Ch] [ebp-20h] BYREF
  _DWORD **v12; // [esp+20h] [ebp-1Ch] BYREF
  _BYTE v13[16]; // [esp+24h] [ebp-18h] BYREF

  a1->Data1 = 0;
  v3 = CoCreateInstance(
         &_GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
         0,
         1u,
         &_GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
         &ppv);
  if ( v3 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           &v9);
    v5 = 0;
    v3 = v4;
    for ( i = 0; v5 < v9; i = v5 )
    {
      if ( v3 < 0 || a1->Data1 )
        break;
      v12 = 0;
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, _BYTE *, _DWORD ***))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             v5,
             v13,
             &v12);
      if ( v3 >= 0 && IsEqualGUID(v7, v8) && v12 )
        v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, const struct _GUID *))**v12)(
               **v12,
               v12,
               &_GUID_0d1b9e0c_e8ba_4f55_a81b_bce934b948f5,
               a1);
      SafeRelease<IImageList2>(&v12);
      v5 = i + 1;
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    if ( v3 >= 0 && !a1->Data1 )
      return -2147467259;
  }
  return v3;
}
