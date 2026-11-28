/*
 * XREFs of sub_18033CB30 @ 0x18033CB30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18033CA60 @ 0x18033CA60 (sub_18033CA60.c)
 *     sub_18042AC70 @ 0x18042AC70 (sub_18042AC70.c)
 */

__int64 __fastcall sub_18033CB30(__int64 a1)
{
  unsigned int v1; // ebx
  HWND v3; // rdx
  HDC DC; // rax
  HDC v5; // rsi
  __int64 v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF
  tagRECT v10; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  if ( *(_QWORD *)(a1 + 336) && (v3 = *(HWND *)(a1 + 112)) != 0LL )
  {
    v10 = 0LL;
    sub_18033CA60(a1, v3, 0LL, &v10);
    DC = GetDC(*(HWND *)(a1 + 112));
    v5 = DC;
    if ( DC )
    {
      v6 = *(_QWORD *)(a1 + 336);
      v9[0] = v10.right - v10.left;
      v9[1] = v10.bottom - v10.top;
      (*(void (__fastcall **)(__int64, HDC, _DWORD *, unsigned int *))(*(_QWORD *)v6 + 160LL))(v6, DC, v9, &v8);
      ReleaseDC(*(HWND *)(a1 + 112), v5);
      return v8;
    }
  }
  else
  {
    return (unsigned int)sub_18042AC70();
  }
  return v1;
}
