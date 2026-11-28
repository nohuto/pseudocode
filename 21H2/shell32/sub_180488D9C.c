/*
 * XREFs of sub_180488D9C @ 0x180488D9C
 * Callers:
 *     sub_18048D5A0 @ 0x18048D5A0 (sub_18048D5A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18048F6F4 @ 0x18048F6F4 (sub_18048F6F4.c)
 */

__int64 __fastcall sub_180488D9C(__int64 a1, __int64 a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  int v8; // eax
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v12[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+3Ch] [rbp-1Ch]
  _QWORD *v16; // [rsp+40h] [rbp-18h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v5 = sub_180114470(0x28uLL);
    v7 = v5;
    if ( v5 )
    {
      *v5 = &off_1805ECA60;
      v5[1] = *(_QWORD *)a2;
      v8 = *(_DWORD *)(a2 + 8);
      v7[4] = 0LL;
      *((_DWORD *)v7 + 4) = v8;
      v7[3] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v4 = sub_18048F6F4(v6, &v11);
      if ( v4 >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 24);
        v15 = 0;
        v14 = 0;
        v13 = v9;
        v12[0] = 32;
        v12[1] = 33793;
        v16 = v7;
        v4 = DUserPostEvent(v12, 2LL);
        if ( v4 < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v7 + 8LL))(v7, 1LL);
        DeleteHandle(v11);
      }
    }
    else
    {
      v4 = -2147024882;
    }
  }
  else
  {
    v4 = -2147467259;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)v4;
}
