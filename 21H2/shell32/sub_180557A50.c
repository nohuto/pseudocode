/*
 * XREFs of sub_180557A50 @ 0x180557A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180557A20 @ 0x180557A20 (sub_180557A20.c)
 *     sub_180557BA8 @ 0x180557BA8 (sub_180557BA8.c)
 *     sub_180557CB4 @ 0x180557CB4 (sub_180557CB4.c)
 */

__int64 __fastcall sub_180557A50(__int64 a1, IUnknown *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rcx
  HWND v6; // rcx
  unsigned int v7; // ebx
  HWND phwnd; // [rsp+20h] [rbp-28h] BYREF

  ++*(_DWORD *)(a1 + 104);
  v2 = a1 - 8;
  if ( a2 )
  {
    sub_180034C18((__int64 *)(a1 + 64));
    phwnd = 0LL;
    IUnknown_GetWindow(a2, &phwnd);
    if ( phwnd )
    {
      sub_180557CB4(v2);
      *(_QWORD *)(a1 + 64) = a2;
      ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 80);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL);
    sub_180557BA8(v2, 0LL);
    v6 = *(HWND *)(a1 + 56);
    if ( v6 )
    {
      DestroyWindow(v6);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    sub_180034C18((__int64 *)(a1 + 64));
  }
  v7 = *(_QWORD *)(a1 + 56) == 0LL ? 0x80004005 : 0;
  sub_180557A20(v2);
  return v7;
}
