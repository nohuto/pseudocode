/*
 * XREFs of sub_18013DB74 @ 0x18013DB74
 * Callers:
 *     sub_180147038 @ 0x180147038 (sub_180147038.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_18013E2A4 @ 0x18013E2A4 (sub_18013E2A4.c)
 */

void __fastcall sub_18013DB74(__int64 a1, __int64 *a2)
{
  char v2; // r8
  __int64 v4; // rax
  void **v5; // rdi
  void *v6; // rax
  __int64 v7; // rdx
  void *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  char v10; // [rsp+30h] [rbp-18h]

  v2 = *((_BYTE *)a2 + 8);
  v4 = *a2;
  v8 = 0LL;
  v9 = 0LL;
  *(_BYTE *)(a1 + 24) = v2;
  *(_QWORD *)(a1 + 16) = v4;
  v5 = (void **)a2[2];
  v10 = 0;
  sub_18013E2A4(a1, a2, &v8);
  if ( v9 )
  {
    v6 = CoTaskMemAlloc(2 * v9);
    sub_1800AF488(v5, v6);
    if ( *v5 )
    {
      v8 = *v5;
      sub_18013E2A4(a1, v7, &v8);
      return;
    }
    if ( *(int *)(a1 + 8) >= 0 )
      *(_DWORD *)(a1 + 8) = -2147024882;
  }
  sub_1800AF488(v5, 0LL);
}
