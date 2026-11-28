/*
 * XREFs of sub_18003868C @ 0x18003868C
 * Callers:
 *     sub_1800A6F10 @ 0x1800A6F10 (sub_1800A6F10.c)
 * Callees:
 *     sub_1800387A4 @ 0x1800387A4 (sub_1800387A4.c)
 *     sub_180038864 @ 0x180038864 (sub_180038864.c)
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 *     sub_1800ACF40 @ 0x1800ACF40 (sub_1800ACF40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18003868C(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  HACCEL AcceleratorsW; // rax
  HWND v5; // rcx
  unsigned int Instance; // edi
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)(a1 + 136) = a2;
  sub_1800ACF40(&v9);
  v3 = v9;
  if ( v9 )
    SHCORE_140((a1 + 16) & -(__int64)(a1 != 0), &stru_18061FAC8, v9 + 40, v8);
  AcceleratorsW = LoadAcceleratorsW(hInstance, (LPCWSTR)3);
  if ( AcceleratorsW )
    sub_180038864(a1, AcceleratorsW);
  sub_1800387A4(a1);
  v5 = *(HWND *)(a1 + 136);
  if ( v5 )
    SetPropW(v5, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
  Instance = CoCreateInstance(&stru_180617AE0, 0LL, 1u, &stru_180617AF0, (LPVOID *)(a1 + 160));
  if ( v3 )
    sub_180056380(v3);
  return Instance;
}
