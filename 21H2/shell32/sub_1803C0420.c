/*
 * XREFs of sub_1803C0420 @ 0x1803C0420
 * Callers:
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z_0 @ 0x1803C105C (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@__ea_1803C105C.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C068C @ 0x1803C068C (sub_1803C068C.c)
 *     sub_1803C17B8 @ 0x1803C17B8 (sub_1803C17B8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803C0420(__int64 a1, char **a2, _BYTE *a3)
{
  __int64 (__fastcall *v6)(__int64, __int64, __int64 *); // rbx
  unsigned __int64 v7; // rsi
  int v8; // ebx
  __int64 v9; // rdx
  DWORD LogicalDrives; // r14d
  _DWORD *v11; // rcx
  unsigned int v12; // edi
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-A9h]
  char v16; // [rsp+30h] [rbp-99h] BYREF
  _BYTE v17[15]; // [rsp+31h] [rbp-98h] BYREF
  _OWORD v18[3]; // [rsp+40h] [rbp-89h] BYREF
  int v19; // [rsp+70h] [rbp-59h]
  __int64 v20; // [rsp+80h] [rbp-49h] BYREF
  __int64 v21; // [rsp+88h] [rbp-41h]
  __int64 v22; // [rsp+90h] [rbp-39h]
  __int128 v23; // [rsp+98h] [rbp-31h] BYREF
  __int128 v24; // [rsp+A8h] [rbp-21h]
  __int128 v25; // [rsp+B8h] [rbp-11h]
  int v26; // [rsp+C8h] [rbp-1h]
  __int128 v27; // [rsp+D0h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 40LL);
  sub_180055200((__int64)&v20);
  v7 = -1LL;
  v21 = -1LL;
  v22 = -1LL;
  v8 = v6(a1, 2147844096LL, &v20);
  if ( v8 >= 0 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0;
    v8 = sub_1803C068C(v20, &v23);
    if ( v8 >= 0 )
    {
      LogicalDrives = GetLogicalDrives();
      v27 = xmmword_180661648;
      v17[0] = 0;
      LOBYTE(v11) = 0;
      v16 = 0;
      v12 = 2;
      do
      {
        if ( v12 >= 0x1A )
          break;
        if ( _bittest((const int *)&LogicalDrives, v12) )
        {
          WORD4(v27) = v12 + 65;
          v18[0] = v23;
          v18[1] = v24;
          v18[2] = v25;
          v19 = v26;
          v8 = sub_1803C17B8(&v27, v18, &v16, v17);
          v9 = 0LL;
          if ( v8 < 0 )
          {
            v11 = &unk_1806617A8;
            do
            {
              if ( (unsigned int)v9 >= 7 )
                break;
              v13 = 0;
              if ( v8 != *v11 )
                v13 = v8;
              v8 = v13;
              v9 = (unsigned int)(v9 + 1);
              ++v11;
            }
            while ( v13 < 0 );
          }
          LOBYTE(v11) = v16;
        }
        ++v12;
      }
      while ( !(_BYTE)v11 );
      if ( v8 >= 0 && (_BYTE)v11 )
      {
        do
          ++v7;
        while ( *((_WORD *)&v27 + v7 + 4) );
        v8 = sub_180086AE0((__int64)v11, v9, (const WCHAR *)&v27 + 4, v7, v15, a2);
        *a3 = v17[0];
      }
    }
  }
  sub_180055200((__int64)&v20);
  return (unsigned int)v8;
}
