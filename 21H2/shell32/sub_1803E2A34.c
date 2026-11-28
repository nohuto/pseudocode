/*
 * XREFs of sub_1803E2A34 @ 0x1803E2A34
 * Callers:
 *     sub_1803E36F0 @ 0x1803E36F0 (sub_1803E36F0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E1E80 @ 0x1803E1E80 (sub_1803E1E80.c)
 */

__int64 __fastcall sub_1803E2A34(__int64 a1)
{
  DWORD TickCount; // r15d
  int *v3; // rcx
  int v4; // edi
  __int64 v5; // rax
  const void *v6; // rbp
  BOOL v7; // ebx
  LPVOID lpMem; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  lpMem = 0LL;
  TickCount = GetTickCount();
  if ( sub_1803E1E80(&lpMem, 5) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v3 = *(int **)(a1 + 16);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    while ( --v4 >= 0 )
    {
      v5 = sub_180040E20(*(_QWORD *)(a1 + 16), v4);
      v6 = (const void *)v5;
      if ( TickCount - *(_DWORD *)(v5 + 40) > 0x927C0 )
      {
        if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(v5 + 32))(
               *(_QWORD *)(v5 + 32),
               &unk_180662A38,
               &v10) < 0
          || (v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10) == 1,
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10),
              v7) )
        {
          if ( (int)sub_1800616FC((__int64 *)&lpMem, v6) >= 0 )
            sub_18004C7D0(*(int **)(a1 + 16), v4);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    if ( lpMem )
      sub_180048D20(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_1803E1EC0, 0LL);
  }
  return 0LL;
}
