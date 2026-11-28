/*
 * XREFs of sub_180589C00 @ 0x180589C00
 * Callers:
 *     sub_18058AD6C @ 0x18058AD6C (sub_18058AD6C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180589E34 @ 0x180589E34 (sub_180589E34.c)
 */

void __fastcall sub_180589C00(char *lpMem, __int64 a2)
{
  __int64 v4; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)(lpMem + 32));
  *(_QWORD *)(a2 + 48) = 0LL;
  v4 = *((_QWORD *)lpMem + 2);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 48) = a2;
    *((_QWORD *)lpMem + 2) = a2;
  }
  else if ( (*(_BYTE *)(a2 + 32) & 2) != 0 && TryEnterCriticalSection((LPCRITICAL_SECTION)(lpMem + 72)) )
  {
    (*((void (__fastcall **)(__int64))lpMem + 3))(a2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lpMem + 72));
  }
  else
  {
    *((_QWORD *)lpMem + 2) = a2;
    *((_QWORD *)lpMem + 1) = a2;
    _InterlockedIncrement((volatile signed __int32 *)lpMem);
    if ( !(unsigned int)SHCORE_162(sub_18058B590, lpMem, 0LL, 0LL, 0LL, 0LL, 16) )
      sub_180589E34(lpMem);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(lpMem + 32));
}
