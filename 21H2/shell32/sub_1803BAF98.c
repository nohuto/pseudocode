/*
 * XREFs of sub_1803BAF98 @ 0x1803BAF98
 * Callers:
 *     sub_1803B73B0 @ 0x1803B73B0 (sub_1803B73B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_1803B8510 @ 0x1803B8510 (sub_1803B8510.c)
 *     sub_1803B8A54 @ 0x1803B8A54 (sub_1803B8A54.c)
 *     sub_1803BAEDC @ 0x1803BAEDC (sub_1803BAEDC.c)
 *     sub_1803BB0F4 @ 0x1803BB0F4 (sub_1803BB0F4.c)
 *     sub_1803BB2AC @ 0x1803BB2AC (sub_1803BB2AC.c)
 */

__int64 __fastcall sub_1803BAF98(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  int v8; // edi
  unsigned int v9; // esi
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  IUnknown *v17; // [rsp+40h] [rbp-28h] BYREF
  IID v18; // [rsp+48h] [rbp-20h] BYREF

  v8 = sub_1803B8510(a1, a2, a3, &v18);
  if ( v8 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x5Bu, (__int64)&unk_180661490, a3);
  }
  else
  {
    v8 = sub_1803B8A54(a1, (__int64 *)&v18, 0, &v15, &v17);
    if ( v8 >= 0 )
    {
      v9 = 0;
      v8 = -2147467259;
      if ( a5 )
      {
        do
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a4 + 64LL))(a4, v9, &v16) >= 0 )
          {
            v11 = sub_1803BB0F4(v10, v16, v15);
            v13 = sub_1803BAEDC(v12, v16, v15);
            if ( v11 >= 0 || v13 >= 0 )
              v8 = 0;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          ++v9;
        }
        while ( v9 < a5 );
        if ( v8 >= 0 )
          v8 = sub_1803BB2AC(a1, &v18, v15, v17);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
    }
  }
  return (unsigned int)v8;
}
