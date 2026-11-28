/*
 * XREFs of sub_180442AF4 @ 0x180442AF4
 * Callers:
 *     sub_1804422B0 @ 0x1804422B0 (sub_1804422B0.c)
 *     sub_180443A8C @ 0x180443A8C (sub_180443A8C.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E7E2C @ 0x1801E7E2C (sub_1801E7E2C.c)
 */

__int64 __fastcall sub_180442AF4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v3; // ebx
  __int64 *v4; // rsi
  int v8; // edi
  unsigned int v9; // ebp
  __int64 v11[6]; // [rsp+20h] [rbp-78h] BYREF

  v3 = 0;
  v4 = (__int64 *)(a1 + 400);
  *a2 = 0;
  *a3 = 0LL;
  v8 = 0;
  if ( *(_QWORD *)(a1 + 400) )
    goto LABEL_18;
  if ( !sub_180035524((__int64 *)(a1 + 400), 4LL) )
    return (unsigned int)-2147024882;
  v9 = 0;
  do
  {
    if ( v9 >= *(_DWORD *)(a1 + 344) )
      break;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 376) + 32LL))(
           *(_QWORD *)(a1 + 376),
           v9,
           v11);
    if ( v8 >= 0 )
    {
      v8 = sub_1800FE694(v4, v11[0]);
      if ( v8 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11[0] + 8LL))(v11[0]);
      sub_1801E7E2C(v11);
    }
    ++v9;
  }
  while ( v8 >= 0 );
  if ( v8 >= 0 )
  {
LABEL_18:
    if ( *v4 )
      v3 = *(_DWORD *)*v4;
    *a2 = v3;
    *a3 = *(_QWORD *)(*v4 + 8);
  }
  return (unsigned int)v8;
}
