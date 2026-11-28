/*
 * XREFs of sub_180356800 @ 0x180356800
 * Callers:
 *     sub_18035692C @ 0x18035692C (sub_18035692C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803527E0 @ 0x1803527E0 (sub_1803527E0.c)
 *     sub_180354AD0 @ 0x180354AD0 (sub_180354AD0.c)
 */

char __fastcall sub_180356800(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rbx
  unsigned int v4; // edi
  int v5; // r14d
  __int64 v6; // rcx
  __int64 v8; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v9[10]; // [rsp+40h] [rbp-19h] BYREF

  LOBYTE(v1) = *(_BYTE *)(a1 + 704);
  if ( (v1 & 2) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 448);
    *(_BYTE *)(a1 + 704) = v1 | 2;
    LOBYTE(v1) = sub_180354AD0(a1, &v8);
    v4 = v8;
    v5 = HIDWORD(v8);
    if ( v3 != v8 && (int)v8 < SHIDWORD(v8) )
    {
      do
      {
        memset(v9, 0, 0x48uLL);
        v6 = *(_QWORD *)(a1 + 392);
        LODWORD(v9[0]) = 72;
        v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(*(_QWORD *)v6 + 48LL))(v6, v4, v9, 1LL);
        if ( v1 >= 0 )
        {
          if ( (**(int (__fastcall ***)(_QWORD, __int128 *, __int64 *))v9[3])(v9[3], &xmmword_180635BC0, &v8) >= 0 )
          {
            *(_DWORD *)(v8 + 44) = 1;
            sub_1803527E0(v8);
          }
          LOBYTE(v1) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v9[3] + 16LL))(v9[3]);
        }
        ++v4;
      }
      while ( (int)v4 < v5 );
    }
    *(_BYTE *)(a1 + 704) &= ~2u;
  }
  return v1;
}
