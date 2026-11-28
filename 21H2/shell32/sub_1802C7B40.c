/*
 * XREFs of sub_1802C7B40 @ 0x1802C7B40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802C7B40(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  int v4; // eax
  _DWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF
  _DWORD *v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  switch ( a2 )
  {
    case 8u:
      v6[1] = a4[1];
      v6[0] = *a4;
      v8 = a1 + 112;
      v7 = (_DWORD *)*((_QWORD *)a4 + 1);
      goto LABEL_14;
    case 0xCu:
      goto LABEL_9;
    case 0xFu:
      v7 = a4;
      v8 = a1 + 112;
LABEL_14:
      a4 = v6;
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD *))(a1 + 80))(
               *(_QWORD *)(a1 + 88),
               *(_QWORD *)(a1 + 96),
               *(_QWORD *)(a1 + 56),
               a2,
               a3,
               a4);
  }
  if ( a2 <= 0x10 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD *))(a1 + 80))(
             *(_QWORD *)(a1 + 88),
             *(_QWORD *)(a1 + 96),
             *(_QWORD *)(a1 + 56),
             a2,
             a3,
             a4);
  if ( a2 <= 0x12 )
  {
LABEL_9:
    a4 = *(_DWORD **)(a1 + 112);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD *))(a1 + 80))(
             *(_QWORD *)(a1 + 88),
             *(_QWORD *)(a1 + 96),
             *(_QWORD *)(a1 + 56),
             a2,
             a3,
             a4);
  }
  if ( a2 == 27 )
  {
    v4 = *(_DWORD *)(a1 + 104);
    if ( v4 )
      *a4 = v4;
  }
  else if ( a2 == 31 || a2 == 35 )
  {
    goto LABEL_9;
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD *))(a1 + 80))(
           *(_QWORD *)(a1 + 88),
           *(_QWORD *)(a1 + 96),
           *(_QWORD *)(a1 + 56),
           a2,
           a3,
           a4);
}
