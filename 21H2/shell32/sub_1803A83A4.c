/*
 * XREFs of sub_1803A83A4 @ 0x1803A83A4
 * Callers:
 *     sub_1803A74E0 @ 0x1803A74E0 (sub_1803A74E0.c)
 *     sub_1803A7EBC @ 0x1803A7EBC (sub_1803A7EBC.c)
 * Callees:
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

const WCHAR *__fastcall sub_1803A83A4(__int64 a1)
{
  WCHAR *v2; // rbx
  PWSTR v3; // rax
  const WCHAR *v4; // rax
  WCHAR *v5; // rbx
  WCHAR *v6; // rbx
  PWSTR v7; // rax
  const WCHAR *v8; // rax
  WCHAR *v9; // rbx
  WCHAR *v10; // rbx
  WCHAR *v11; // rax
  const WCHAR *result; // rax
  WCHAR *v13; // rbx
  WCHAR pszBuf[32]; // [rsp+20h] [rbp-D8h] BYREF
  WCHAR v15[64]; // [rsp+60h] [rbp-98h] BYREF

  v2 = sub_18001BF64(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 16LL), v15, 0x40u);
  v3 = StrFormatByteSizeW(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 16LL), pszBuf, 0x20u);
  v4 = (const WCHAR *)sub_180025884(
                        (__int64)hInstance,
                        4119LL - (*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 16LL) != 0LL),
                        v3,
                        v2);
  v5 = (WCHAR *)v4;
  if ( v4 )
  {
    SetDlgItemTextW(*(HWND *)(a1 + 16), 13064, v4);
    LocalFree(v5);
  }
  v6 = sub_18001BF64(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 24LL), v15, 0x40u);
  v7 = StrFormatByteSizeW(*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 24LL), pszBuf, 0x20u);
  v8 = (const WCHAR *)sub_180025884(
                        (__int64)hInstance,
                        4119LL - (*(_QWORD *)(*(_QWORD *)(a1 + 1288) + 24LL) != 0LL),
                        v7,
                        v6);
  v9 = (WCHAR *)v8;
  if ( v8 )
  {
    SetDlgItemTextW(*(HWND *)(a1 + 16), 13106, v8);
    LocalFree(v9);
  }
  v10 = sub_18001BF64(*(unsigned int *)(*(_QWORD *)(a1 + 1288) + 36LL), v15, 0x40u);
  v11 = sub_18001BF64(*(unsigned int *)(*(_QWORD *)(a1 + 1288) + 32LL), pszBuf, 0x20u);
  result = (const WCHAR *)sub_180025884((__int64)hInstance, 8711LL, v11, v10);
  v13 = (WCHAR *)result;
  if ( result )
  {
    if ( !*(_DWORD *)(a1 + 8) )
    {
      SetDlgItemTextW(*(HWND *)(a1 + 16), 13087, result);
      return (const WCHAR *)LocalFree(v13);
    }
  }
  return result;
}
