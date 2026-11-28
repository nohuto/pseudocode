/*
 * XREFs of sub_1802648D0 @ 0x1802648D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802648D0(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 *v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rax
  ULONG v12; // eax
  ULONG v13; // edx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-58h] BYREF
  __int128 v16; // [rsp+38h] [rbp-40h] BYREF
  int v17; // [rsp+48h] [rbp-30h]

  v7 = (__int64 *)(a1 + 156);
  v8 = -10;
  if ( !*(_DWORD *)(a1 + 172) )
  {
    v9 = *v7;
    if ( !*v7 )
      v9 = *(_QWORD *)(a1 + 164);
    if ( !v9 )
      v7 = (__int64 *)(a1 + 24);
  }
  v10 = *(_OWORD *)v7;
  v17 = *((_DWORD *)v7 + 4);
  v11 = *a2;
  v16 = v10;
  if ( (*(int (__fastcall **)(__int64 *, __int128 *, PROPVARIANT *))(v11 + 24))(a2, &v16, &propvarIn) >= 0 )
  {
    if ( propvarIn.vt >= 2u )
    {
      v12 = PropVariantToUInt32WithDefault(&propvarIn, 0);
      v13 = v12;
      if ( v12 <= 0x64 )
      {
        if ( *(_DWORD *)(a1 + 152) )
          v13 = 100 - v12;
        v8 = 10 * (v13 / 0xA);
      }
    }
    PropVariantClear(&propvarIn);
  }
  *(_DWORD *)(a4 + 8) = v8;
  *(_WORD *)a4 = 19;
  return 0LL;
}
