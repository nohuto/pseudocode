/*
 * XREFs of sub_1801D736C @ 0x1801D736C
 * Callers:
 *     sub_18028F4B0 @ 0x18028F4B0 (sub_18028F4B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801D743C @ 0x1801D743C (sub_1801D743C.c)
 */

void __fastcall sub_1801D736C(void **hMem)
{
  __int64 v2; // rdx
  void *v3; // rdi
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = 0LL;
  v4[1] = 0LL;
  EnterCriticalSection(&stru_1807019A0);
  if ( hMem )
    v3 = *hMem;
  else
    v3 = 0LL;
  if ( v3
    || qword_180701A50 && (v3 = *(void **)qword_180701A50, hMem = (void **)qword_180701A50, qword_180701A50 = 0LL, v3) )
  {
    sub_1801D743C(hMem, v2, v4);
    LocalFree(v3);
  }
  if ( hMem )
    LocalFree(hMem);
  LeaveCriticalSection(&stru_1807019A0);
}
