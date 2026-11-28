/*
 * XREFs of sub_18052FFC0 @ 0x18052FFC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18052FFC0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v8; // eax
  int v9; // edx
  int i; // r9d

  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 16) + 240LL))(a1 - 16);
  v9 = *(_DWORD *)(a1 + 8);
  for ( i = 0; i < a2; a3 += 24LL )
  {
    if ( v9 >= v8 )
      break;
    ++v9;
    *(_WORD *)a3 = 3;
    ++i;
    *(_DWORD *)(a3 + 8) = v9;
  }
  *(_DWORD *)(a1 + 8) = v9;
  if ( a4 )
    *a4 = i;
  return i < a2;
}
