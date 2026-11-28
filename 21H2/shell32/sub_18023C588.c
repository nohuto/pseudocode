/*
 * XREFs of sub_18023C588 @ 0x18023C588
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 *     sub_180234694 @ 0x180234694 (sub_180234694.c)
 *     sub_18023C354 @ 0x18023C354 (sub_18023C354.c)
 */

__int64 __fastcall sub_18023C588(__int64 a1, __int64 a2, int a3, __int64 a4, _DWORD *a5)
{
  int v6; // esi
  int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // r8
  _DWORD v12[4]; // [rsp+30h] [rbp-61h] BYREF
  _QWORD v13[10]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v14; // [rsp+90h] [rbp-1h] BYREF
  __int64 v15; // [rsp+98h] [rbp+7h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+Fh] BYREF
  unsigned int i; // [rsp+A8h] [rbp+17h] BYREF

  v6 = 0;
  v7 = sub_18023C354(a3, a2, &v16);
  if ( v7 >= 0 )
  {
    i = 0;
    v7 = sub_18020E100(a1, (__int64)&i);
    if ( v7 >= 0 )
    {
      v8 = i;
      if ( i )
        v8 = 1;
      v9 = 0;
      for ( i = v8; v9 < v8; v8 = i )
      {
        if ( (int)sub_1800030AC(a1, v9, (__int64)&stru_18061F1E8, &v14) >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v14 + 64LL))(
                 v14,
                 8LL,
                 &stru_18061F1D8,
                 &v15);
          if ( v7 >= 0 )
          {
            memset(v13, 0, 0x48uLL);
            v12[0] = 0;
            v13[0] = v15;
            v13[1] = v16;
            v13[4] = v14;
            LODWORD(v13[2]) = 1;
            LODWORD(v13[7]) = 1;
            v7 = sub_180234694((__int64)v13, v12, v10);
            if ( v7 >= 0 )
            {
              v6 = v12[0];
              v9 = i;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        ++v9;
        if ( v7 < 0 )
          break;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  *a5 = v6;
  return (unsigned int)v7;
}
