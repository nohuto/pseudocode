/*
 * XREFs of ServiceProviderImpl::Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___ @ 0x69D0202C
 * Callers:
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x69D021B4 (-Execute@CExecuteItem@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_387fce74aba94b8a2abcf962e4d28fd0____IUnknown___&__lambda_387fce74aba94b8a2abcf962e4d28fd0__const_&_ @ 0x69D0208B (Microsoft--WRL--Details--Make_ServiceProviderImpl--Details--CServiceProviderImpl__lambda_387fce7.c)
 */

int __thiscall ServiceProviderImpl::Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___(void *this, _DWORD *a2, int a3)
{
  void *v3; // esi
  int v4; // edi
  void *v6; // [esp+8h] [ebp-8h] BYREF
  void *v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = this;
  *a2 = 0;
  Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_387fce74aba94b8a2abcf962e4d28fd0____IUnknown______lambda_387fce74aba94b8a2abcf962e4d28fd0__const___(
    &v6,
    &v7,
    this);
  v3 = v6;
  if ( v6 )
    v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v6)(
           **(_DWORD **)v6,
           v6,
           &_GUID_00000000_0000_0000_c000_000000000046,
           a2);
  else
    v4 = -2147024882;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
