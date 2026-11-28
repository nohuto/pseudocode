/*
 * XREFs of sub_1803DEF6C @ 0x1803DEF6C
 * Callers:
 *     sub_1803E166C @ 0x1803E166C (sub_1803E166C.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803DE4E0 @ 0x1803DE4E0 (sub_1803DE4E0.c)
 *     sub_1803E1598 @ 0x1803E1598 (sub_1803E1598.c)
 */

HWND __fastcall sub_1803DEF6C(char *a1, __int64 a2, int *a3, HWND a4)
{
  __int128 v7; // xmm0
  unsigned __int16 v8; // r8
  int v9; // r14d
  DWORD v10; // ebx
  HWND result; // rax
  void *v12; // [rsp+20h] [rbp-58h]
  HLOCAL hMem; // [rsp+80h] [rbp+8h] BYREF

  *((_QWORD *)a1 + 2) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v7 = *(_OWORD *)a3;
  *((_QWORD *)a1 + 5) = a4;
  *(_OWORD *)(a1 + 24) = v7;
  sub_1803DE4E0((__int64)a1);
  sub_1803E1598();
  v9 = sub_180013534(
         hInstance,
         31146LL,
         v8,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
         v12,
         (char *)&hMem);
  v10 = 65672;
  if ( (GetWindowLongW(a4, -20) & 0x400000) != 0 || (unsigned int)sub_18005AE28() )
    v10 = 4259976;
  result = sub_180076EC0(
             v10,
             L"ViewControlClass",
             (LPCWSTR)hMem,
             0x92810000,
             *a3,
             a3[3],
             qword_180700DF0,
             *(&qword_180700DF0 + 1),
             a4,
             0LL,
             hInstance,
             a1);
  if ( v9 >= 0 )
    return (HWND)LocalFree(hMem);
  return result;
}
