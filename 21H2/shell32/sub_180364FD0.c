/*
 * XREFs of sub_180364FD0 @ 0x180364FD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803634D4 @ 0x1803634D4 (sub_1803634D4.c)
 *     sub_180365AB0 @ 0x180365AB0 (sub_180365AB0.c)
 *     sub_18036608C @ 0x18036608C (sub_18036608C.c)
 *     sub_180366B84 @ 0x180366B84 (sub_180366B84.c)
 */

__int64 __fastcall sub_180364FD0(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v7 = sub_18036608C();
  if ( v7 >= 0 )
  {
    v9 = *(unsigned int *)(a1 + 36);
    v7 = 1;
    do
    {
      if ( (unsigned int)v9 >= *(_DWORD *)(a1 + 44) + *(_DWORD *)(a1 + 40) )
        break;
      v7 = sub_180366B84(a1, v9, v8, &v11);
      if ( !v7 )
      {
        v7 = sub_180365AB0(*(_QWORD *)(a1 + 56), v11);
        if ( !v7 )
        {
          v7 = sub_1803634D4(*(_QWORD *)(a1 + 48), v11, (*(_DWORD *)(a1 + 32) >> 12) & 1, a3);
          if ( v7 >= 0 )
          {
            if ( a4 )
              *a4 = 1;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( v7 < 0 )
        v7 = 1;
      v9 = (unsigned int)++*(_DWORD *)(a1 + 36);
    }
    while ( v7 == 1 );
  }
  return (unsigned int)v7;
}
