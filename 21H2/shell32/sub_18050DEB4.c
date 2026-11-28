/*
 * XREFs of sub_18050DEB4 @ 0x18050DEB4
 * Callers:
 *     sub_18050DFE0 @ 0x18050DFE0 (sub_18050DFE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18050E48C @ 0x18050E48C (sub_18050E48C.c)
 *     sub_180532598 @ 0x180532598 (sub_180532598.c)
 */

LONG_PTR __fastcall sub_18050DEB4(__int64 a1, __int64 a2)
{
  LONG_PTR result; // rax
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64, LRESULT); // rbx
  LRESULT v7; // rax
  HWND v8; // rbx
  HWND Parent; // rax
  HWND v10; // rcx

  SetWindowLongPtrW(*(HWND *)a1, 0, 0LL);
  result = *(unsigned int *)(a2 + 16);
  if ( (_DWORD)result == -412 )
  {
    if ( *(_WORD *)(a2 + 24) == 32 )
    {
      v5 = *(_QWORD *)(a1 + 16);
      v6 = *(void (__fastcall **)(__int64, LRESULT))(*(_QWORD *)v5 + 40LL);
      v7 = SendMessageW(*(HWND *)(a1 + 8), 0x110Au, 9uLL, 0LL);
      v6(v5, v7);
      v8 = *(HWND *)a1;
      Parent = GetParent(*(HWND *)a1);
      SendMessageW(Parent, 0x468u, (WPARAM)v8, 0LL);
      v10 = *(HWND *)a1;
      *(_DWORD *)(a1 + 32) = 1;
      return SetWindowLongPtrW(v10, 0, 1LL);
    }
  }
  else if ( (_DWORD)result == -202 )
  {
    if ( *(_DWORD *)(a1 + 32) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16), 0LL);
      return sub_180532598();
    }
  }
  else
  {
    result = (unsigned int)(result + 3);
    if ( (unsigned int)result <= 1 && *(_QWORD *)(a2 + 8) == 30120LL )
      return sub_18050E48C(a1);
  }
  return result;
}
