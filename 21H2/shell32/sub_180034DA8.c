/*
 * XREFs of sub_180034DA8 @ 0x180034DA8
 * Callers:
 *     sub_18002ED8C @ 0x18002ED8C (sub_18002ED8C.c)
 *     sub_180034CCC @ 0x180034CCC (sub_180034CCC.c)
 *     sub_1802390B0 @ 0x1802390B0 (sub_1802390B0.c)
 *     sub_180540E0C @ 0x180540E0C (sub_180540E0C.c)
 * Callees:
 *     sub_180034E50 @ 0x180034E50 (sub_180034E50.c)
 *     sub_180035248 @ 0x180035248 (sub_180035248.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180034DA8(DWORD a1, _DWORD *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  int v7; // eax
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // rcx
  __int64 v10; // [rsp+38h] [rbp+10h]

  *a4 = 0LL;
  if ( a2 )
    *a2 = 0;
  v6 = 1;
  if ( a1 != -1 )
  {
    v7 = sub_180035248(a1);
    v6 = v7;
    if ( v7 < 0 )
    {
      return 1;
    }
    else
    {
      if ( !v7 )
      {
        *a4 = 0LL;
        v8 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v10 + 32);
        if ( v8 )
          v6 = (**v8)(v8, a3, a4);
        else
          v6 = 1;
      }
      sub_180034E50(v10);
    }
  }
  return v6;
}
