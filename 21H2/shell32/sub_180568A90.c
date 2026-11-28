/*
 * XREFs of sub_180568A90 @ 0x180568A90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180568A90(__int64 a1, _DWORD *a2)
{
  int v5; // ebx
  int v6; // edx
  __int64 v7; // rcx

  *a2 = 0;
  if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) != 1 )
  {
    if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) == 2 )
    {
      v5 = SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 80) + 16LL), 0x418u, 0LL, 0LL);
      v6 = v5 + SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 72) + 16LL), 0x418u, 0LL, 0LL);
      if ( *(_QWORD *)(a1 + 80) == *(_QWORD *)(a1 + 72) )
        v6 = v5;
      *a2 = v6;
    }
    else if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) == 4
           && ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 120LL))(
                 *(_QWORD *)(a1 + 104),
                 *(unsigned int *)(a1 + 124)) & 8) != 0 )
    {
      *a2 = 1;
    }
    return 0LL;
  }
  v7 = *(_QWORD *)(a1 + 40);
  if ( !v7 )
    return 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
}
