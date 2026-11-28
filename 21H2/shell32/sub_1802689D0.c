/*
 * XREFs of sub_1802689D0 @ 0x1802689D0
 * Callers:
 *     sub_1804B6058 @ 0x1804B6058 (sub_1804B6058.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180216844 @ 0x180216844 (sub_180216844.c)
 */

__int64 __fastcall sub_1802689D0(__int16 *a1, __int64 a2, _QWORD *a3)
{
  IStream *v5; // rax
  __int64 v6; // rcx
  IStream *v7; // rdi
  int v8; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = SHCreateMemStream(0LL, 0);
  v7 = v5;
  if ( v5 )
  {
    v8 = sub_180216844(v6, a1, v5);
    if ( v8 >= 0 )
    {
      v8 = SHCoCreateInstance_0(0LL, &stru_180625B80, 0LL, &stru_180623778, &ppv);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppv + 40LL))(ppv, v7);
        if ( v8 )
        {
          if ( v8 >= 0 )
            v8 = -2147467259;
        }
        else
        {
          v8 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_180620D80, a3);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
