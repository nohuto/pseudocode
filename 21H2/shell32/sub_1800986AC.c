/*
 * XREFs of sub_1800986AC @ 0x1800986AC
 * Callers:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180098298 @ 0x180098298 (sub_180098298.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800986AC(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  HRESULT BindCtx; // ebx
  _DWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+2Ch] [rbp-1Ch]

  BindCtx = 0;
  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v7[1] = 0;
  v9 = 0;
  v7[0] = 16;
  v8 = 4096;
  if ( a1 )
  {
    BindCtx = ((__int64 (__fastcall *)(IBindCtx *, _DWORD *))a1->lpVtbl->GetBindOptions)(a1, v7);
    v8 = 4096;
  }
  if ( BindCtx < 0
    || (BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))(*a3)->lpVtbl->SetBindOptions)(*a3, v7), BindCtx < 0) )
  {
    sub_180034C40((__int64 *)a3);
  }
  return (unsigned int)BindCtx;
}
