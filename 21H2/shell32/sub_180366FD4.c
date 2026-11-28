/*
 * XREFs of sub_180366FD4 @ 0x180366FD4
 * Callers:
 *     sub_180363380 @ 0x180363380 (sub_180363380.c)
 *     sub_1803641C0 @ 0x1803641C0 (sub_1803641C0.c)
 *     sub_1803648F0 @ 0x1803648F0 (sub_1803648F0.c)
 *     sub_1803662E4 @ 0x1803662E4 (sub_1803662E4.c)
 *     sub_180366EE4 @ 0x180366EE4 (sub_180366EE4.c)
 *     sub_180367890 @ 0x180367890 (sub_180367890.c)
 *     sub_180367FB0 @ 0x180367FB0 (sub_180367FB0.c)
 *     sub_180368170 @ 0x180368170 (sub_180368170.c)
 *     sub_180368200 @ 0x180368200 (sub_180368200.c)
 *     sub_180368290 @ 0x180368290 (sub_180368290.c)
 *     sub_180368340 @ 0x180368340 (sub_180368340.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803640BC @ 0x1803640BC (sub_1803640BC.c)
 *     sub_180366CB8 @ 0x180366CB8 (sub_180366CB8.c)
 *     sub_180367260 @ 0x180367260 (sub_180367260.c)
 */

__int64 __fastcall sub_180366FD4(__int64 a1, _WORD *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  int v9; // ebx
  __int64 *v10; // rdi
  unsigned int v11; // ebp
  _DWORD *v12; // rdx
  __int64 *v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF

  v8 = sub_180367260(a2, a2, a3);
  if ( (-(__int64)(v8 != 0) & (v8 + 14)) != 0 )
  {
    v10 = (__int64 *)(a1 + 216);
    if ( *(_QWORD *)(a1 + 216) )
    {
      v11 = sub_180094E58(*(_WORD **)(a1 + 224), 0LL);
      if ( v11 == (unsigned int)sub_180094E58(a2, v12) && !memcmp(*(const void **)(a1 + 224), a2, v11) )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, __int64))*v10)(*v10, a3, a4);
    }
    sub_180034C18((__int64 *)(a1 + 216));
    v13 = (__int64 *)(a1 + 224);
    sub_180059218((volatile __int64 *)(a1 + 224), 0LL);
    v9 = sub_1803640BC((__int64)a2, (__int64)&stru_180620348, &v17);
    if ( v9 >= 0 )
    {
      v9 = sub_180366CB8(v14, v17, v15, (__int64)v10);
      if ( v9 >= 0 )
      {
        v9 = sub_18004BD04(a2, v13);
        if ( v9 < 0 )
          sub_180034C18(v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      if ( v9 >= 0 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, __int64))*v10)(*v10, a3, a4);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v9;
}
