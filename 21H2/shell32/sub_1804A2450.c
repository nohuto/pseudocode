/*
 * XREFs of sub_1804A2450 @ 0x1804A2450
 * Callers:
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180531BA8 @ 0x180531BA8 (sub_180531BA8.c)
 */

__int64 __fastcall sub_1804A2450(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rsi
  __int64 v8; // r8
  unsigned int v9; // eax

  v1 = *(_QWORD *)(a1 + 48);
  result = 2147942487LL;
  if ( v1 )
  {
    v4 = *(_DWORD *)(a1 + 1320);
    v5 = (unsigned int)(*(_DWORD *)(a1 + 1420) + 1);
    *(_DWORD *)(a1 + 1420) = v5;
    if ( *(_DWORD *)(a1 + 1348) == v4 && *(_DWORD *)(a1 + 1352) == *(_DWORD *)(a1 + 1324) )
    {
      v6 = *(_QWORD *)(a1 + 1288);
      v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v1 + 64LL);
      if ( *(_DWORD *)(a1 + 1296) )
      {
        v8 = (unsigned int)(*(_DWORD *)(v6 + 32) + *(_DWORD *)(v6 + 36));
      }
      else
      {
        v9 = sub_180531BA8(*(HGLOBAL *)(v6 + 640));
        v5 = *(unsigned int *)(a1 + 1420);
        v8 = v9;
      }
      return v7(v1, v5, v8);
    }
    else
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 72LL))(
               v1,
               *(_QWORD *)(a1 + 56),
               *(_QWORD *)(*(_QWORD *)(a1 + 1288) + 664LL));
    }
  }
  return result;
}
