/*
 * XREFs of sub_180568D90 @ 0x180568D90
 * Callers:
 *     sub_1805697B0 @ 0x1805697B0 (sub_1805697B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180567A98 @ 0x180567A98 (sub_180567A98.c)
 */

__int64 __fastcall sub_180568D90(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  signed int v6; // eax
  unsigned int v7; // eax
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = -2147352573;
  if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) != 1 )
  {
    if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) == 2 )
    {
      *(_DWORD *)(a2 + 8) = 0;
      *(_WORD *)a2 = 3;
      if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88), &v10) >= 0 )
      {
        v5 = v10;
        if ( v10 )
        {
          if ( *(_QWORD *)(v10 + 16) )
          {
            v6 = SendMessageW(*(HWND *)(v10 + 16), 0x447u, 0LL, 0LL);
            v7 = sub_180567A98(a1, *(_QWORD *)(v10 + 16), v6, a2);
            v5 = v10;
            v4 = v7;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
      }
    }
    return v4;
  }
  v9 = *(_QWORD *)(a1 + 40);
  if ( !v9 )
    return v4;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 144LL))(v9);
}
