/*
 * XREFs of sub_180489018 @ 0x180489018
 * Callers:
 *     sub_18048D140 @ 0x18048D140 (sub_18048D140.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18048F6F4 @ 0x18048F6F4 (sub_18048F6F4.c)
 */

__int64 __fastcall sub_180489018(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rcx
  char *v6; // rbx
  __int64 v7; // xmm1_8
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  int v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+3Ch] [rbp-1Ch]
  char *v15; // [rsp+40h] [rbp-18h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = (char *)sub_180114470(0x30uLL);
    if ( v6 )
    {
      *(_QWORD *)v6 = &off_1805ECA70;
      *(_OWORD *)(v6 + 8) = *(_OWORD *)a2;
      v7 = *(_QWORD *)(a2 + 16);
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 3) = v7;
      *((_QWORD *)v6 + 4) = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v4 = sub_18048F6F4(v5, &v10);
      if ( v4 >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 24);
        v14 = 0;
        v13 = 0;
        v12 = v8;
        v11[0] = 32;
        v11[1] = 33793;
        v15 = v6;
        v4 = DUserPostEvent(v11, 2LL);
        if ( v4 < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v6 + 8LL))(v6, 1LL);
        DeleteHandle(v10);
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
