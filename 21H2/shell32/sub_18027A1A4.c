/*
 * XREFs of sub_18027A1A4 @ 0x18027A1A4
 * Callers:
 *     DllInstall @ 0x18027B8C0 (DllInstall.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027A4D4 @ 0x18027A4D4 (sub_18027A4D4.c)
 */

__int64 sub_18027A1A4()
{
  HRESULT v0; // ebx
  ITypeLib *pptlib; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  GetModuleFileNameW(hInstance, Filename, 0x104u);
  v0 = LoadTypeLib(Filename, &pptlib);
  if ( v0 >= 0 )
  {
    sub_18027A4D4();
    v0 = RegisterTypeLib(pptlib, Filename, 0LL);
    ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
  }
  return (unsigned int)v0;
}
