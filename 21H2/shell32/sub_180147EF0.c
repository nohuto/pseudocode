/*
 * XREFs of sub_180147EF0 @ 0x180147EF0
 * Callers:
 *     sub_18013BE08 @ 0x18013BE08 (sub_18013BE08.c)
 *     sub_18013BF0C @ 0x18013BF0C (sub_18013BF0C.c)
 *     sub_18013BFDC @ 0x18013BFDC (sub_18013BFDC.c)
 *     sub_18013C044 @ 0x18013C044 (sub_18013C044.c)
 *     sub_18013C0AC @ 0x18013C0AC (sub_18013C0AC.c)
 *     sub_18013C114 @ 0x18013C114 (sub_18013C114.c)
 *     sub_18013C360 @ 0x18013C360 (sub_18013C360.c)
 *     sub_18013C3C8 @ 0x18013C3C8 (sub_18013C3C8.c)
 *     sub_18013C430 @ 0x18013C430 (sub_18013C430.c)
 *     sub_18013DD80 @ 0x18013DD80 (sub_18013DD80.c)
 *     sub_18013E124 @ 0x18013E124 (sub_18013E124.c)
 *     sub_18013E200 @ 0x18013E200 (sub_18013E200.c)
 *     sub_18013E2A4 @ 0x18013E2A4 (sub_18013E2A4.c)
 *     sub_1801485E4 @ 0x1801485E4 (sub_1801485E4.c)
 * Callees:
 *     sub_180146404 @ 0x180146404 (sub_180146404.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

char __fastcall sub_180147EF0(__int64 a1)
{
  const void *v1; // r10
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  char *v6; // rdx
  unsigned __int64 v7; // r9
  char v8; // al
  unsigned __int8 v10; // al
  unsigned __int64 v11; // r8

  v1 = *(const void **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 25) = 0;
  v3 = *(_QWORD *)(a1 + 136);
  if ( v3 )
  {
    v4 = 4 * v3;
  }
  else
  {
    *(_BYTE *)(a1 + 32) = 1;
    v4 = 4LL;
  }
  if ( *(_DWORD *)(v4 + a1 + 32) != 1 )
  {
    v5 = *(_QWORD *)a1;
    v6 = *(char **)(v5 + 8);
    v7 = *(_QWORD *)(v5 + 16);
    if ( (unsigned __int64)v6 >= v7 )
      v8 = 0;
    else
      v8 = *v6;
    if ( v8 == 6 )
      goto LABEL_11;
    if ( (unsigned __int8)(v8 - 7) <= 1u )
    {
      *(_BYTE *)(a1 + 25) = 1;
LABEL_11:
      sub_180146404(v5);
      return 0;
    }
    if ( v1 )
    {
      v10 = *(_BYTE *)(a1 + 24);
    }
    else
    {
      *(_BYTE *)(a1 + 24) = 1;
      v1 = &unk_18062D6A8;
      v6 = *(char **)(v5 + 8);
      v10 = 1;
      v7 = *(_QWORD *)(v5 + 16);
    }
    v11 = (unsigned __int64)&v6[v10 + 2];
    if ( v11 > v7 )
    {
      *(_BYTE *)(v5 + 24) = 1;
      v6 = 0LL;
    }
    else
    {
      *(_QWORD *)(v5 + 8) = v11;
    }
    if ( v6 )
    {
      if ( *v6 != 5 && *(int *)(a1 + 8) >= 0 )
        *(_DWORD *)(a1 + 8) = -2147023267;
      if ( (v6[1] != *(_BYTE *)(a1 + 24) || memcmp(v1, v6 + 2, *(unsigned __int8 *)(a1 + 24))) && *(int *)(a1 + 8) >= 0 )
        *(_DWORD *)(a1 + 8) = -2147023092;
    }
  }
  return 1;
}
