/*
 * XREFs of sub_180264A90 @ 0x180264A90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180264A90(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  ULONGLONG v7; // rax
  char *v8; // rdx
  int v9; // ecx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)(a4 + 8) = -10;
  *(_WORD *)a4 = 19;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(a2, a1 + 24, &propvarIn) >= 0 )
  {
    if ( propvarIn.vt >= 2u )
    {
      *(_DWORD *)(a4 + 8) = 12320;
      v7 = PropVariantToUInt64WithDefault(&propvarIn, 0LL);
      if ( v7 )
      {
        v8 = (char *)&unk_1806548D0;
        if ( !*(_DWORD *)(a1 + 152) )
          v8 = (char *)&unk_180654880;
        if ( *(_DWORD *)(a4 + 8) == 12320 )
        {
          v9 = 12320;
          do
          {
            if ( v6 >= 80 )
              break;
            if ( v7 >= *(_QWORD *)&v8[v6] )
            {
              v9 = *(_DWORD *)(a4 + 8);
            }
            else
            {
              v9 = *(_DWORD *)&v8[v6 + 8];
              *(_DWORD *)(a4 + 8) = v9;
            }
            v6 += 16LL;
          }
          while ( v9 == 12320 );
          if ( v9 == 12320 )
            *(_DWORD *)(a4 + 8) = *(_DWORD *)(a1 + 152) != 0 ? 12335 : 12326;
        }
      }
    }
    PropVariantClear(&propvarIn);
  }
  return 0LL;
}
