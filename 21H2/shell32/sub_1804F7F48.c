/*
 * XREFs of sub_1804F7F48 @ 0x1804F7F48
 * Callers:
 *     sub_1804F6A20 @ 0x1804F6A20 (sub_1804F6A20.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     sub_1804F5AD8 @ 0x1804F5AD8 (sub_1804F5AD8.c)
 *     sub_1804F7C20 @ 0x1804F7C20 (sub_1804F7C20.c)
 */

__int64 __fastcall sub_1804F7F48(__int64 a1, IStream *a2, char a3)
{
  int v6; // ebx
  int v7; // esi
  _OWORD *v8; // rbp
  int v9; // edi
  HRESULT v10; // eax
  int i; // edi
  int pv[4]; // [rsp+20h] [rbp-148h] BYREF
  _BYTE v14[256]; // [rsp+30h] [rbp-138h] BYREF

  v6 = IStream_Read(a2, pv, 4u);
  if ( v6 >= 0 )
  {
    v7 = pv[0];
    if ( pv[0] > 0 )
    {
      v8 = sub_180114E20(saturated_mul(pv[0], 0x10uLL));
      if ( v8 )
      {
        v9 = 0;
        do
        {
          if ( v9 >= v7 )
            break;
          v10 = sub_1804F7C20(a2, (__int64)&v8[v9++]);
          v6 = v10;
        }
        while ( v10 >= 0 );
        for ( i = 0; v6 >= 0 && i < v7; ++i )
        {
          v6 = IStream_Read(a2, v14, 0x100u);
          if ( v6 >= 0 && a3 )
            v6 = sub_1804F5AD8(*(_QWORD *)(a1 + 1048), (__int64)v14, &v8[i]);
        }
        sub_180069DF0(v8);
      }
    }
  }
  return (unsigned int)v6;
}
