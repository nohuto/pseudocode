/*
 * XREFs of sub_180573610 @ 0x180573610
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_180538198 @ 0x180538198 (sub_180538198.c)
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 *     sub_18056355C @ 0x18056355C (sub_18056355C.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 */

__int64 __fastcall sub_180573610(__int64 a1, unsigned int a2, _WORD *a3, unsigned int a4)
{
  __int64 v5; // r14
  unsigned int v7; // ebx
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rdi
  void **v11; // rax
  void *v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // rax
  _WORD *v15; // rdx
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // r8

  v5 = a4;
  v7 = -2147467259;
  if ( (*(_BYTE *)(a1 + 120) & 8) == 0 )
  {
    v8 = a1 - 376;
    v9 = sub_18056355C(a1 - 376, a2, 0LL);
    v10 = v9;
    if ( v9 )
    {
      v11 = *(void ***)(v9 + 24);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0LL;
      v7 = sub_18056DF04(v8, v12, 0xCu, (__int64)a3, v5);
      if ( v7 == 1 )
      {
        v14 = *(_QWORD **)(v10 + 24);
        v7 = -2147467259;
        v15 = v14 ? (_WORD *)*v14 : 0LL;
        if ( !(unsigned int)sub_18008A1F8(*(IShellFolder **)(a1 - 160), v15, v13, 0x20000000) )
        {
          v17 = *(__int64 **)(v10 + 24);
          if ( v17 )
            v18 = *v17;
          else
            v18 = 0LL;
          if ( (unsigned int)sub_180538198(*(_QWORD *)(a1 - 160), v16, v18, a3, v5) )
            v7 = 0;
        }
      }
      sub_180561620(v10);
    }
  }
  return v7;
}
