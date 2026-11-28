/*
 * XREFs of sub_1803EFA94 @ 0x1803EFA94
 * Callers:
 *     sub_1803EF804 @ 0x1803EF804 (sub_1803EF804.c)
 *     sub_1803EF950 @ 0x1803EF950 (sub_1803EF950.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012EB58 @ 0x18012EB58 (sub_18012EB58.c)
 *     sub_180234E50 @ 0x180234E50 (sub_180234E50.c)
 *     sub_1803F09A8 @ 0x1803F09A8 (sub_1803F09A8.c)
 *     sub_18042AFF4 @ 0x18042AFF4 (sub_18042AFF4.c)
 *     sub_18057D8B8 @ 0x18057D8B8 (sub_18057D8B8.c)
 */

__int64 __fastcall sub_1803EFA94(__int64 a1, HDC hdc, unsigned int *a3, _OWORD *a4, char a5)
{
  __int64 v5; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r15d
  int v12; // r12d
  unsigned int v13; // ebx
  __int64 result; // rax
  unsigned int v15; // esi
  unsigned int v16; // eax
  int v17; // edx
  int v18; // esi
  unsigned int v19; // eax
  int v20; // edx
  int v21; // [rsp+30h] [rbp-58h] BYREF
  int v22; // [rsp+34h] [rbp-54h] BYREF
  int v23[4]; // [rsp+38h] [rbp-50h] BYREF

  v5 = *(_QWORD *)(a1 + 144);
  v9 = *(unsigned int *)(a1 + 232);
  *(_OWORD *)v23 = *a4;
  sub_18042AFF4(v9, *(unsigned int *)(v5 + 8), *(unsigned int *)(v5 + 12), v23);
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
  v11 = *(_DWORD *)(((a5 & 2) != 0 ? 0x10 : 0) + v10 + 4);
  v12 = *(_DWORD *)(((a5 & 2) != 0 ? 0xC : 0) + v10);
  sub_1803F09A8(a1, (int)&v21, (int)&v22, (int)v23, hdc);
  v13 = 0;
  if ( (*(_DWORD *)(a1 + 232) & 0x200) == 0 || (result = GetLayout(hdc) & 1, (_BYTE)result) )
  {
    v18 = v21;
    do
    {
      v19 = sub_18012EB58(a3);
      v20 = v11;
      if ( v13 >= v19 )
        v20 = v12;
      result = sub_18057D8B8(*(_QWORD *)(a1 + 128), v20, (_DWORD)hdc, v18, v23[1], 1);
      v18 += v22;
      ++v13;
    }
    while ( v13 < 5 );
  }
  else if ( *(_QWORD *)(a1 + 136) )
  {
    v15 = v21;
    do
    {
      v16 = sub_18012EB58(a3);
      v17 = v11;
      if ( v13 >= v16 )
        v17 = v12;
      result = sub_180234E50(*(__int64 **)(a1 + 136), v17, (__int64)hdc, v15, v23[1], 1);
      v15 += v22;
      ++v13;
    }
    while ( v13 < 5 );
  }
  return result;
}
