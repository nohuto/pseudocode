/*
 * XREFs of BindCtx_SetMode @ 0x1801BB920
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1801BBBFC (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     CreateBindCtx_0 @ 0x1802291AB (CreateBindCtx_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_SetMode(IBindCtx *a1, int a2, LPBC *a3)
{
  HRESULT BindCtx_0; // ebx
  LPBC v7; // rcx
  _DWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+2Ch] [rbp-2Ch]

  BindCtx_0 = 0;
  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->AddRef)(a1);
  }
  else
  {
    BindCtx_0 = CreateBindCtx_0(0, a3);
    if ( BindCtx_0 < 0 )
      return (unsigned int)BindCtx_0;
  }
  v9[1] = 0;
  v11 = 0;
  v9[0] = 16;
  v10 = a2;
  if ( a1 )
  {
    BindCtx_0 = ((__int64 (__fastcall *)(IBindCtx *, _DWORD *))a1->GetBindOptions)(a1, v9);
    v10 = a2;
  }
  if ( BindCtx_0 < 0
    || (BindCtx_0 = ((__int64 (__fastcall *)(LPBC, _DWORD *))(*a3)->SetBindOptions)(*a3, v9), BindCtx_0 < 0) )
  {
    v7 = *a3;
    *a3 = 0LL;
    if ( v7 )
      ((void (__fastcall *)(LPBC))v7->Release)(v7);
  }
  return (unsigned int)BindCtx_0;
}
