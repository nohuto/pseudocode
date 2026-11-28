/*
 * XREFs of sub_18027670C @ 0x18027670C
 * Callers:
 *     sub_180273350 @ 0x180273350 (sub_180273350.c)
 *     sub_180275C10 @ 0x180275C10 (sub_180275C10.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180276108 @ 0x180276108 (sub_180276108.c)
 *     sub_18027613C @ 0x18027613C (sub_18027613C.c)
 *     sub_180276874 @ 0x180276874 (sub_180276874.c)
 */

__int64 __fastcall sub_18027670C(__int64 a1, __int64 *a2)
{
  int v2; // ebx
  __int64 v5; // rax
  __int16 v6; // ax
  __int64 v7; // rax
  STGMEDIUM pstm; // [rsp+20h] [rbp-49h] BYREF
  __int16 v10; // [rsp+38h] [rbp-31h] BYREF
  __int64 v11; // [rsp+40h] [rbp-29h]
  int v12; // [rsp+48h] [rbp-21h]
  int v13; // [rsp+4Ch] [rbp-1Dh]
  int v14; // [rsp+50h] [rbp-19h]
  __int16 v15; // [rsp+58h] [rbp-11h] BYREF
  __int64 v16; // [rsp+60h] [rbp-9h]
  int v17; // [rsp+68h] [rbp-1h]
  int v18; // [rsp+6Ch] [rbp+3h]
  int v19; // [rsp+70h] [rbp+7h]
  STGMEDIUM v20; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE pv[4]; // [rsp+90h] [rbp+27h] BYREF
  unsigned int v22; // [rsp+94h] [rbp+2Bh]

  v2 = 0;
  if ( a2 )
  {
    v11 = 0LL;
    v13 = -1;
    v10 = sub_180276108();
    v12 = 1;
    v5 = *a2;
    v14 = 4;
    memset(&pstm, 0, sizeof(pstm));
    v2 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v5 + 24))(a2, &v10, &pstm);
    if ( v2 >= 0 )
    {
      if ( pstm.hBitmap )
      {
        IStream_Reset(pstm.pstm);
        if ( IStream_Read(pstm.pstm, pv, 0x10u) >= 0 )
        {
          v6 = sub_18027613C();
          v16 = 0LL;
          v18 = -1;
          v15 = v6;
          v7 = *a2;
          v17 = 1;
          v19 = 1;
          v2 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v7 + 24))(a2, &v15, &v20);
          if ( v2 >= 0 )
          {
            v2 = sub_180276874(a1, v20.hBitmap, v22);
            ReleaseStgMedium(&v20);
          }
        }
        IStream_Reset(pstm.pstm);
      }
      else
      {
        v2 = -2147467259;
      }
      ReleaseStgMedium(&pstm);
    }
  }
  return (unsigned int)v2;
}
