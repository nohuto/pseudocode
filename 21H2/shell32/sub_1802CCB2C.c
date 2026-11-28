/*
 * XREFs of sub_1802CCB2C @ 0x1802CCB2C
 * Callers:
 *     SHELL32_882 @ 0x1802CD950 (SHELL32_882.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1802CCB2C(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4,
        void *Src,
        int a6,
        HANDLE hSourceHandle)
{
  unsigned __int64 v7; // rdi
  __int64 v9; // rsi
  bool v11; // zf
  void *v12; // rax
  void *v13; // rax
  HANDLE CurrentProcess; // rax

  v7 = a4;
  v9 = a2;
  if ( a2 )
    v11 = a3 == 0LL;
  else
    v11 = a4 == 0;
  if ( v11 || a4 && !Src )
    return 2147942487LL;
  if ( *(_QWORD *)(a1 + 80) || *(_QWORD *)(a1 + 88) )
    return 1LL;
  if ( a2 )
  {
    v12 = sub_1800B8AC0(saturated_mul(a2, 0x10uLL));
    *(_QWORD *)(a1 + 80) = v12;
    if ( !v12 )
      return 2147942414LL;
    memcpy(v12, a3, 16 * v9);
  }
  *(_DWORD *)(a1 + 72) = v9;
  if ( (_DWORD)v7 )
  {
    v13 = sub_1800B8AC0(saturated_mul(v7, 0x10uLL));
    *(_QWORD *)(a1 + 88) = v13;
    if ( !v13 )
      return 2147942414LL;
    memcpy(v13, Src, 16 * v7);
  }
  *(_DWORD *)(a1 + 76) = v7;
  *(_DWORD *)(a1 + 96) = a6;
  if ( hSourceHandle )
  {
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, (LPHANDLE)(a1 + 104), 0, 0, 2u);
  }
  return 0LL;
}
