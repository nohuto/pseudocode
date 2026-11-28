/*
 * XREFs of sub_1805595A0 @ 0x1805595A0
 * Callers:
 *     sub_180559C20 @ 0x180559C20 (sub_180559C20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805591B8 @ 0x1805591B8 (sub_1805591B8.c)
 */

_BOOL8 __fastcall sub_1805595A0(__int64 a1, HWND a2)
{
  BOOL v2; // esi
  IUnknown *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  HWND phwnd; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v4 = *(IUnknown **)(a1 + 176);
    if ( v4 )
    {
      ((void (__fastcall *)(_QWORD))v4->lpVtbl->AddRef)(*(_QWORD *)(a1 + 176));
      do
      {
        if ( v2 )
          break;
        if ( IUnknown_GetWindow(v4, &phwnd) < 0 )
          break;
        v2 = phwnd == a2;
        v6 = sub_1805591B8(v5, v4);
        ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
        v4 = (IUnknown *)v6;
      }
      while ( v6 );
    }
  }
  return v2;
}
