/*
 * XREFs of sub_180055C20 @ 0x180055C20
 * Callers:
 *     sub_180055A74 @ 0x180055A74 (sub_180055A74.c)
 * Callees:
 *     sub_18000B1F0 @ 0x18000B1F0 (sub_18000B1F0.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180055E0C @ 0x180055E0C (sub_180055E0C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_180055C20(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v5 = sub_180114470(48LL, &unk_180704D38);
  if ( v5 )
  {
    v6 = sub_180055E0C(v5);
    v10 = 0LL;
    sub_18000B1F0(&v10, v6);
    v7 = v10;
    v8 = *a2;
    *(_DWORD *)(v10 + 24) = 1;
    if ( *(_QWORD *)(v7 + 16) != v8 )
    {
      v11 = v8;
      sub_18001C714(&v11);
      v11 = *(_QWORD *)(v7 + 16);
      *(_QWORD *)(v7 + 16) = v8;
      sub_180018090(&v11);
    }
    sub_18001C714(&v10);
    *a1 = v7;
    sub_180018090(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
