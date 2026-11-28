/*
 * XREFs of sub_180402DEC @ 0x180402DEC
 * Callers:
 *     sub_1803FFF50 @ 0x1803FFF50 (sub_1803FFF50.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18005DF14 @ 0x18005DF14 (sub_18005DF14.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FF084 @ 0x1803FF084 (sub_1803FF084.c)
 *     sub_180403F24 @ 0x180403F24 (sub_180403F24.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180402DEC(__int64 a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r14d
  int v5; // edi
  unsigned int v6; // r15d
  unsigned int v7; // r12d
  __int64 *v8; // rdi
  __int64 v9; // rax
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-20h]
  unsigned int v15; // [rsp+38h] [rbp-18h]
  unsigned int v16; // [rsp+3Ch] [rbp-14h]
  __int128 v17; // [rsp+40h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  if ( !v2 )
  {
    v3 = (RTL_SRWLOCK *)(a1 + 96);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 96));
    sub_180403F24(a1 + 64);
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
    return;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  if ( *(int *)(a1 + 104) < 0 )
    goto LABEL_27;
  while ( 1 )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v17 = 0LL;
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 96));
    if ( *(_QWORD *)(a1 + 72) )
    {
      v8 = *(__int64 **)(a1 + 64);
      v14 = *v8;
      v15 = *((_DWORD *)v8 + 2);
      v16 = *((_DWORD *)v8 + 3);
      sub_18005DF14((__int64 *)&v17, v8 + 2);
      sub_18005DF14((__int64 *)&v17 + 1, v8 + 3);
      if ( *(_QWORD *)(a1 + 72) )
      {
        sub_1803FF084(*(_QWORD *)(a1 + 64));
        v9 = *(_QWORD *)(a1 + 72);
        if ( v9 != 1 )
        {
          memmove(*(void **)(a1 + 64), (const void *)(*(_QWORD *)(a1 + 64) + 32LL), 32 * (v9 - 1));
          v9 = *(_QWORD *)(a1 + 72);
        }
        *(_QWORD *)(a1 + 72) = v9 - 1;
      }
      v5 = HIDWORD(v14);
      v7 = v16;
      v6 = v15;
      v4 = v14;
      if ( HIDWORD(v14) == 1 )
        *(_BYTE *)(a1 + 108) = 0;
    }
    if ( a1 != -96 )
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 96));
    if ( !v5 )
      break;
    v10 = v5 - 1;
    if ( !v10 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, v4, 0LL);
      goto LABEL_24;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v2 + 48LL))(v2, v4, v6, v7, 0);
      goto LABEL_24;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v2 + 56LL))(
              v2,
              v4,
              v6,
              v7,
              0);
      goto LABEL_21;
    }
    if ( v12 == 1 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 64LL))(v2, v17, *((_QWORD *)&v17 + 1));
LABEL_21:
      *(_DWORD *)(a1 + 104) = v13;
    }
LABEL_24:
    sub_180018090((__int64 *)&v17 + 1);
    sub_180018090((__int64 *)&v17);
    if ( *(int *)(a1 + 104) < 0 )
      goto LABEL_27;
  }
  sub_180018090((__int64 *)&v17 + 1);
  sub_180018090((__int64 *)&v17);
LABEL_27:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
