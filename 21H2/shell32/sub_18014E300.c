/*
 * XREFs of sub_18014E300 @ 0x18014E300
 * Callers:
 *     <none>
 * Callees:
 *     sub_180142FD8 @ 0x180142FD8 (sub_180142FD8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014E300(__int64 a1, __int64 a2, _QWORD *a3)
{
  volatile signed __int32 *v3; // rbx
  __int64 result; // rax
  unsigned int i; // [rsp+40h] [rbp+8h] BYREF

  v3 = (volatile signed __int32 *)(a1 + 24);
  result = *(unsigned int *)(a1 + 24);
  for ( i = *(_DWORD *)(a1 + 24); ; result = i )
  {
    if ( !(_DWORD)result )
    {
      *a3 = 0LL;
      return result;
    }
    if ( (unsigned int)sub_180142FD8(v3, (signed __int32 *)&i, (int)result + 1, 2, 0) )
      break;
  }
  result = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 16))(*(_QWORD *)(a1 + 16), a2, a3);
  _InterlockedExchangeAdd(v3, 0xFFFFFFFF);
  return result;
}
