/*
 * XREFs of sub_18033B000 @ 0x18033B000
 * Callers:
 *     sub_18032CCE0 @ 0x18032CCE0 (sub_18032CCE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18033B000(LPVOID *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  LPVOID *v4; // rsi
  HRESULT result; // eax
  LPVOID v10; // rdi
  __int64 (__fastcall *v11)(LPVOID, HWND, _QWORD); // rbx
  HWND HWND; // rax
  LPVOID v13; // rdi
  __int64 (__fastcall *v14)(LPVOID, HWND, __int64, __int64); // rbx
  HWND v15; // rax

  v4 = a1 + 28;
  if ( a1[28] || (result = CoCreateInstance(&stru_180625BF0, 0LL, 1u, &stru_18065C370, a1 + 28), result >= 0) )
  {
    v10 = *v4;
    v11 = *(__int64 (__fastcall **)(LPVOID, HWND, _QWORD))(*(_QWORD *)*v4 + 80LL);
    HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
    result = v11(v10, HWND, a2);
    if ( result >= 0 && (a2 & 0xE) != 0 )
    {
      v13 = *v4;
      v14 = *(__int64 (__fastcall **)(LPVOID, HWND, __int64, __int64))(*(_QWORD *)*v4 + 72LL);
      v15 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
      return v14(v13, v15, a3, a4);
    }
  }
  return result;
}
