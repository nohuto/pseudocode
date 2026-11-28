/*
 * XREFs of sub_180384B90 @ 0x180384B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038818C @ 0x18038818C (sub_18038818C.c)
 */

__int64 __fastcall sub_180384B90(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  __int64 *v5; // rdi
  __int64 result; // rax
  int v7; // edx
  __int64 v8; // rcx
  __int64 *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)a3 != 56 || (*(_DWORD *)(a3 + 4) & 0xFFFFFFE0) != 0 )
    return 2147942487LL;
  v4 = sub_18038818C(a1 - 16, a2, &v9);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v5 = v9;
  if ( (*(_BYTE *)(a3 + 4) & 8) == 0
    || (result = sub_1800358A8((char *)v9[3], (_QWORD *)(a3 + 40)), v4 = result, (int)result >= 0) )
  {
    v7 = *(_DWORD *)(a3 + 4);
    if ( (v7 & 1) != 0 )
      *(_DWORD *)(a3 + 8) = *((_DWORD *)v5 + 8);
    if ( (v7 & 2) != 0 )
    {
      v8 = *v5;
      *(_QWORD *)(a3 + 16) = *v5;
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        v7 = *(_DWORD *)(a3 + 4);
      }
    }
    if ( (v7 & 4) != 0 )
      *(_OWORD *)(a3 + 24) = *(_OWORD *)(v5 + 1);
    if ( (v7 & 0x10) != 0 )
      *(_DWORD *)(a3 + 48) = *((_DWORD *)v5 + 9);
    return (unsigned int)v4;
  }
  return result;
}
