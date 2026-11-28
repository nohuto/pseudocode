/*
 * XREFs of sub_1804938F0 @ 0x1804938F0
 * Callers:
 *     sub_180493984 @ 0x180493984 (sub_180493984.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CBE10 @ 0x1804CBE10 (sub_1804CBE10.c)
 */

void __fastcall sub_1804938F0(__int64 a1, int a2)
{
  __int64 v4; // rcx
  void (*v5)(void); // rax

  if ( a2 != 14 )
  {
    *(_DWORD *)(a1 + 12) = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 16) = a2;
    *(_DWORD *)(a1 + 32) = a2;
    sub_1804CBE10();
    v4 = *(_QWORD *)(a1 + 160);
    if ( v4 )
    {
      switch ( a2 )
      {
        case 6:
          v5 = *(void (**)(void))(*(_QWORD *)v4 + 80LL);
LABEL_10:
          v5();
          return;
        case 4:
          v5 = *(void (**)(void))(*(_QWORD *)v4 + 48LL);
          goto LABEL_10;
        case 8:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 104LL))(v4);
          if ( *(_DWORD *)(a1 + 12) == 2 )
          {
            v5 = *(void (**)(void))(**(_QWORD **)(a1 + 160) + 32LL);
            goto LABEL_10;
          }
          break;
      }
    }
  }
}
