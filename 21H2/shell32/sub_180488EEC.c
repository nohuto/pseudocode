/*
 * XREFs of sub_180488EEC @ 0x180488EEC
 * Callers:
 *     sub_18048CBA0 @ 0x18048CBA0 (sub_18048CBA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804892A4 @ 0x1804892A4 (sub_1804892A4.c)
 *     sub_18048F6F4 @ 0x18048F6F4 (sub_18048F6F4.c)
 */

__int64 __fastcall sub_180488EEC(RTL_SRWLOCK *a1, __int64 a2)
{
  int v4; // ebx
  LPVOID v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  PVOID Ptr; // rax
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-40h] BYREF
  PVOID v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+3Ch] [rbp-2Ch]
  __int64 v15; // [rsp+40h] [rbp-28h]

  AcquireSRWLockShared(a1 + 5);
  if ( a1[3].Ptr )
  {
    v5 = sub_180114470(0x88uLL);
    if ( v5 )
      v7 = sub_1804892A4(v5, a2, a1);
    else
      v7 = 0LL;
    if ( v7 )
    {
      v4 = sub_18048F6F4(v6, &v10);
      if ( v4 >= 0 )
      {
        Ptr = a1[3].Ptr;
        v14 = 0;
        v13 = 0;
        v12 = Ptr;
        v11[0] = 32;
        v11[1] = 33793;
        v15 = v7;
        v4 = DUserPostEvent(v11, 2LL);
        if ( v4 < 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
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
  ReleaseSRWLockShared(a1 + 5);
  return (unsigned int)v4;
}
