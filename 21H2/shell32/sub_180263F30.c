/*
 * XREFs of sub_180263F30 @ 0x180263F30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180261828 @ 0x180261828 (sub_180261828.c)
 *     sub_180261904 @ 0x180261904 (sub_180261904.c)
 */

__int64 __fastcall sub_180263F30(__int64 a1, UINT a2, void **a3)
{
  UINT v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // r9d
  LARGE_INTEGER *v9; // r9
  int v10; // ecx
  int v11; // r8d
  LARGE_INTEGER *v12; // r10
  int v13; // eax
  LARGE_INTEGER v14; // rax
  int v15; // r9d
  LARGE_INTEGER v17; // rax
  int v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+38h] [rbp-C8h]
  int v20; // [rsp+40h] [rbp-C0h]
  PROPVARIANT v21; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT v22; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[1024]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0LL;
  v5 = a2;
  if ( a2 == -10 )
    a2 = 12327;
  LoadStringW(hInstance, a2, Buffer, 1024);
  memset(&v21, 0, sizeof(v21));
  v21.vt = 21;
  if ( v5 == 12320 )
  {
    v7 = a1 + 24;
    v8 = 1;
    return sub_180261904(Buffer, v6, v7, v8, (__int64)&v21, v18, a3);
  }
  v9 = (LARGE_INTEGER *)&unk_1806548D0;
  if ( !*(_DWORD *)(a1 + 152) )
    v9 = (LARGE_INTEGER *)&unk_180654880;
  v10 = -1;
  v11 = 0;
  v6 = 0LL;
  v12 = v9 + 1;
  do
  {
    if ( v6 >= 5 )
      break;
    v13 = v11;
    if ( v5 != v12->LowPart )
      v13 = v10;
    ++v11;
    ++v6;
    v12 += 2;
    v10 = v13;
  }
  while ( v13 == -1 );
  v7 = a1 + 24;
  if ( v10 == -1 )
  {
    v17 = v9[8];
    v8 = 6;
    v21.hVal = v17;
    return sub_180261904(Buffer, v6, v7, v8, (__int64)&v21, v18, a3);
  }
  memset(&v22, 0, sizeof(v22));
  v22.vt = 21;
  if ( v10 )
  {
    v22.hVal = v9[2 * v10 - 2];
    v14 = v9[2 * v10];
    v15 = 6;
  }
  else
  {
    v14 = v9[2 * v10];
    v15 = 4;
  }
  v21.hVal = v14;
  return sub_180261828(Buffer, 2LL * v10, v7, v15, &v22, v18, &v21, v19, v20, a3);
}
