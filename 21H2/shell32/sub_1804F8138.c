/*
 * XREFs of sub_1804F8138 @ 0x1804F8138
 * Callers:
 *     sub_1804F6A20 @ 0x1804F6A20 (sub_1804F6A20.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804F6EE0 @ 0x1804F6EE0 (sub_1804F6EE0.c)
 *     sub_1804F6F90 @ 0x1804F6F90 (sub_1804F6F90.c)
 *     sub_1804F8DF0 @ 0x1804F8DF0 (sub_1804F8DF0.c)
 *     sub_180502B64 @ 0x180502B64 (sub_180502B64.c)
 */

__int64 __fastcall sub_1804F8138(__int64 a1, IStream *a2, char a3)
{
  int v6; // ebx
  int v7; // r15d
  int v8; // r14d
  unsigned int v9; // ebp
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  int pv; // [rsp+28h] [rbp-40h] BYREF

  v11 = 0LL;
  v6 = IStream_Read(a2, &pv, 4u);
  if ( v6 >= 0 )
  {
    v7 = pv;
    v6 = IStream_Read(a2, &pv, 4u);
    if ( v6 >= 0 )
    {
      v8 = pv;
      v6 = IStream_Read(a2, &pv, 4u);
      if ( v6 >= 0 )
      {
        v9 = pv;
        v6 = sub_1804F8DF0(a2, &v11);
        if ( v6 >= 0 )
        {
          if ( a3 )
          {
            v6 = sub_1804F6F90(a1 + 32, v7, v8);
            if ( v6 >= 0 )
            {
              v6 = sub_1804F6EE0(a1 + 32, v11);
              if ( v6 >= 0 )
                sub_180502B64(a1 + 48, v9);
            }
          }
        }
      }
    }
  }
  sub_180035558(&v11);
  return (unsigned int)v6;
}
