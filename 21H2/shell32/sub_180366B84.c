/*
 * XREFs of sub_180366B84 @ 0x180366B84
 * Callers:
 *     sub_180364FD0 @ 0x180364FD0 (sub_180364FD0.c)
 *     sub_180365920 @ 0x180365920 (sub_180365920.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803667F0 @ 0x1803667F0 (sub_1803667F0.c)
 */

__int64 __fastcall sub_180366B84(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // eax
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  int v11; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( (unsigned int)a2 >= *(_DWORD *)(a1 + 40) )
    v6 = sub_1803667F0(a1, (unsigned int)(a2 - *(_DWORD *)(a1 + 40)), &v9);
  else
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 64) + 80LL))(
           *(_QWORD *)(a1 + 64),
           a2,
           &stru_18062A558,
           &v9);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v9 + 40LL))(v9, &riid, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v10 + 48LL))(v10, 0x20000000LL, &v11);
      if ( v7 >= 0 )
      {
        if ( (*(_BYTE *)(a1 + 32) & 0x40) != 0 && (v11 & 0x20000000) == 0
          || (*(_BYTE *)(a1 + 32) & 0x20) != 0 && (v11 & 0x20000000) != 0 )
        {
          v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v9)(v9, &stru_18062A558, a4);
        }
        else
        {
          v7 = 1;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
