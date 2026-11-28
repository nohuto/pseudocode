/*
 * XREFs of sub_180065D70 @ 0x180065D70
 * Callers:
 *     sub_18021BF98 @ 0x18021BF98 (sub_18021BF98.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180065D70(__int64 a1, char a2, _DWORD *a3)
{
  unsigned int v3; // r9d
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // edx

  v3 = 0;
  result = 2147500037LL;
  *a3 = 0;
  v5 = *(_QWORD *)(a1 + 1208);
  if ( v5 )
  {
    v6 = (a2 & 0xF) - 1;
    if ( v6 )
    {
      if ( v6 == 2 )
        v3 = 2;
    }
    else
    {
      v3 = 1;
    }
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 232LL))(v5, v3);
  }
  return result;
}
