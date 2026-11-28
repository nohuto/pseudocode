/*
 * XREFs of sub_1801253F0 @ 0x1801253F0
 * Callers:
 *     sub_180124C1C @ 0x180124C1C (sub_180124C1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180125314 @ 0x180125314 (sub_180125314.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18025ED80 @ 0x18025ED80 (sub_18025ED80.c)
 *     sub_18025F9B0 @ 0x18025F9B0 (sub_18025F9B0.c)
 */

__int64 __fastcall sub_1801253F0(HWND a1, __int64 a2, unsigned int a3, int *a4, DWORD *a5, HINSTANCE a6)
{
  WCHAR *v6; // rsi
  unsigned int v10; // edi
  int v11; // ebx
  HRESULT v12; // edi
  BOOL v13; // eax
  LPVOID ppv; // [rsp+38h] [rbp-270h] BYREF
  WCHAR v17[264]; // [rsp+40h] [rbp-268h] BYREF

  v6 = (WCHAR *)(a2 + 4);
  v10 = 0;
  v11 = 1;
  if ( !*(_WORD *)(a2 + 4) )
  {
    sub_18025F9B0(a3);
LABEL_16:
    v11 = 0;
    goto LABEL_17;
  }
  if ( !(unsigned int)sub_18025ED80(a2, &ppv) )
    goto LABEL_10;
  if ( (_DWORD)ppv != 1 )
  {
    if ( (_DWORD)ppv == 2 )
    {
      memset(v17, 0, 0x208uLL);
      if ( (unsigned int)SHExpandEnvironmentStringsW(v6, v17, 260LL) )
        v10 = sub_180125314(a1, v17, *(const WCHAR **)(a2 + 1048), a3, a5, a6);
      goto LABEL_16;
    }
LABEL_10:
    if ( PathIsFileSpecW(v6) )
      v13 = PathFindOnPathW(v6, 0LL);
    else
      v13 = PathFileExistsW(v6);
    if ( !v13 )
      v11 = 0;
    goto LABEL_17;
  }
  v12 = CoCreateInstance(&stru_180625C80, 0LL, 1u, &stru_180623D18, &ppv);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            v6,
            *(_QWORD *)(a2 + 1048),
            0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v11 = 0;
  v10 = v12 >= 0;
LABEL_17:
  *a4 = v11;
  return v10;
}
