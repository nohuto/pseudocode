/*
 * XREFs of sub_18006DF80 @ 0x18006DF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006DF80(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  LPVOID v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v3 = (*(__int64 (__fastcall **)(_QWORD, bool))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72), v2 >= 0);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    if ( *(_QWORD *)(a1 + 80) )
    {
      v3 = sub_180055CD8((__int64 *)(a1 + 80), &stru_18061CFE0, &v5, 1);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 32LL))(v5);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v3;
}
