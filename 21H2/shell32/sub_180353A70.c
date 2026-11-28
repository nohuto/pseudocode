/*
 * XREFs of sub_180353A70 @ 0x180353A70
 * Callers:
 *     sub_180350DE0 @ 0x180350DE0 (sub_180350DE0.c)
 *     sub_1803539B8 @ 0x1803539B8 (sub_1803539B8.c)
 * Callees:
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180350A38 @ 0x180350A38 (sub_180350A38.c)
 *     sub_180350BD4 @ 0x180350BD4 (sub_180350BD4.c)
 *     sub_1803527E0 @ 0x1803527E0 (sub_1803527E0.c)
 */

__int64 __fastcall sub_180353A70(__int64 a1, _DWORD *a2, __int64 *a3)
{
  int v6; // ebx
  int v7; // r14d
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v12[10]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v13[32]; // [rsp+90h] [rbp+7h] BYREF

  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
  v8 = 0;
  do
  {
    if ( (int)v8 >= v7 )
      break;
    memset(v12, 0, 0x48uLL);
    v9 = *(_QWORD *)(a1 + 392);
    LODWORD(v12[0]) = 72;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(*(_QWORD *)v9 + 48LL))(v9, v8, v12, 1LL);
    if ( v6 >= 0 )
    {
      if ( *a2 <= SHIDWORD(v12[0]) && SHIDWORD(v12[0]) < a2[1] )
      {
        v6 = (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))v12[3])(v12[3], &xmmword_180635BC0, &v11);
        if ( v6 >= 0 )
        {
          v6 = sub_180350A38((__int64)v13, v11 + 24);
          if ( v6 >= 0 )
          {
            v6 = sub_1800616FC(a3, v13);
            if ( v6 < 0 )
              sub_180350BD4((__int64)v13);
          }
          sub_1803527E0(v11);
        }
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[3] + 16LL))(v12[3]);
    }
    ++v8;
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
