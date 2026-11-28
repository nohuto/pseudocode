/*
 * XREFs of sub_18004D5B0 @ 0x18004D5B0
 * Callers:
 *     sub_18056FBD0 @ 0x18056FBD0 (sub_18056FBD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004D5B0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  unsigned int v5; // eax

  if ( (**(int (__fastcall ***)(__int64, const IID *, __int64))a2)(a2, &stru_18061A678, a1 + 32) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    *(_DWORD *)(a1 + 112) ^= (*(_DWORD *)(a1 + 112) ^ ~(*(_DWORD *)(v4 + 304) >> 28)) & 2;
    v5 = *(_DWORD *)(a1 + 112) ^ (*(_DWORD *)(v4 + 304) ^ *(_DWORD *)(a1 + 112)) & 4;
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 112) & 0xFFFFFFF9 | 2;
  }
  *(_DWORD *)(a1 + 112) = v5;
  return 0LL;
}
