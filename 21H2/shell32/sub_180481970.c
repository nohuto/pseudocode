/*
 * XREFs of sub_180481970 @ 0x180481970
 * Callers:
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 *     sub_180481764 @ 0x180481764 (sub_180481764.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B45C8 @ 0x1802B45C8 (sub_1802B45C8.c)
 *     sub_1802B4624 @ 0x1802B4624 (sub_1802B4624.c)
 *     sub_18047FED8 @ 0x18047FED8 (sub_18047FED8.c)
 *     sub_180481CFC @ 0x180481CFC (sub_180481CFC.c)
 *     sub_1804834C0 @ 0x1804834C0 (sub_1804834C0.c)
 */

__int64 __fastcall sub_180481970(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 *a6)
{
  int v10; // ebx
  unsigned int v11; // ecx
  _BYTE *v13; // [rsp+20h] [rbp-68h]
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-48h] BYREF

  if ( sub_1802B4624(a6, 32) )
  {
    v10 = 0;
    do
    {
      if ( *a6 )
        v11 = *(_DWORD *)*a6;
      else
        v11 = 0;
      if ( v11 >= *(_DWORD *)(a1 + 148)
        || (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &pv,
             v16,
             v13) )
      {
        break;
      }
      v10 = sub_1804834C0(a1);
      if ( v10 >= 0 )
      {
        v13 = v15;
        v10 = sub_18047FED8(a3, &pv);
        if ( v10 >= 0 )
        {
          if ( a5 )
            sub_180481CFC(a1, a3, v15, a4, v15);
          v10 = sub_1802B45C8(a6, v15, 0LL);
        }
      }
      CoTaskMemFree(pv);
    }
    while ( v10 >= 0 );
    if ( v10 < 0 )
      sub_18002BDEC((void **)a6);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v10;
}
