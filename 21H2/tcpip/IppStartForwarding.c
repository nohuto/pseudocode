/*
 * XREFs of IppStartForwarding @ 0x1C01545E4
 * Callers:
 *     IppUpdateInterface @ 0x1C008E348 (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0087298 (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppStartForwarding(__int64 *a1)
{
  __int64 v2; // rcx
  char result; // al
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  char *v12; // [rsp+48h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp-18h]
  char v14; // [rsp+70h] [rbp+8h] BYREF

  v2 = *a1;
  result = *((_BYTE *)a1 + 408);
  if ( (result & 0x10) == 0 )
  {
    *((_BYTE *)a1 + 408) = result | 0x10;
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 20));
    *(_DWORD *)(v2 + 140) = 1;
    v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v5 = v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1);
    v6 = 1;
    v7 = v5 >> 8;
    if ( (_DWORD)v7 != -1 )
      v6 = v7 + 1;
    IppTimerUpdateNextExpirationTick(v7, v6);
    v14 = 1;
    v13 = 0LL;
    v10 = (unsigned __int64)a1[14];
    v11 = 0LL;
    v12 = &v14;
    v8 = a1[15];
    v9 = 0LL;
    HIDWORD(v10) = 20;
    LODWORD(v13) = 1;
    return (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(v8 + 24) + 16LL))(&v9);
  }
  return result;
}
