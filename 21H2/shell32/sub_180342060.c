/*
 * XREFs of sub_180342060 @ 0x180342060
 * Callers:
 *     sub_180342060 @ 0x180342060 (sub_180342060.c)
 * Callees:
 *     sub_180316A58 @ 0x180316A58 (sub_180316A58.c)
 *     sub_180342060 @ 0x180342060 (sub_180342060.c)
 *     sub_180344834 @ 0x180344834 (sub_180344834.c)
 *     sub_1803457AC @ 0x1803457AC (sub_1803457AC.c)
 *     sub_180345BE8 @ 0x180345BE8 (sub_180345BE8.c)
 *     sub_18053EF10 @ 0x18053EF10 (sub_18053EF10.c)
 */

__int64 __fastcall sub_180342060(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  unsigned __int64 v5; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  _WORD *v11; // r8
  _WORD *v12; // r9
  __int64 result; // rax
  _DWORD *v15; // r12
  int v16; // eax
  __int64 v17; // rcx
  unsigned __int64 v18; // r15
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned int v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = (unsigned __int16)a2;
  v5 = a2 & 0xFFFFFFFFFFFF0000uLL;
  v9 = 0;
  if ( !(unsigned int)sub_180345BE8(a1, &v21) )
  {
    v15 = (_DWORD *)(v10 + 88);
    v16 = *(_DWORD *)(v10 + 88);
    if ( v16 == -1 )
    {
      *v15 = sub_18053EF10();
      sub_180345BE8(v17, v15);
      v16 = *(_DWORD *)(a1 + 88);
    }
    if ( v16 == v21 )
    {
      v18 = sub_1803457AC(v10, a3);
      v20 = sub_1803457AC(v19, a4);
      if ( v18 < v20 )
        return 0xFFFF;
      if ( v18 > v20 )
        return 1;
      if ( (v5 & 0x80000000) == 0 )
        return v9;
      return (unsigned int)sub_180342060(a1, v5, a3, a4);
    }
    else
    {
      return (unsigned int)sub_180344834(a1 - 8, a2, a3, a4);
    }
  }
  if ( !v21
    || (result = sub_180316A58(a1 & -(__int64)(v10 != 8), v5 | v21, v11, v12), !(_DWORD)result)
    && (v5 & 0x80000000) != 0 )
  {
    v9 = sub_180344834(a1 - 8, v5, a3, a4);
    if ( !v9 || (v5 & 0x10000000) != 0 )
      return v9;
    return (unsigned int)sub_180316A58(a1 & -(__int64)(a1 != 8), 0LL, a3, a4);
  }
  return result;
}
