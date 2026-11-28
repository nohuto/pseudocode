/*
 * XREFs of sub_180106BF4 @ 0x180106BF4
 * Callers:
 *     sub_180106BA0 @ 0x180106BA0 (sub_180106BA0.c)
 *     sub_180272114 @ 0x180272114 (sub_180272114.c)
 *     sub_18027F6B0 @ 0x18027F6B0 (sub_18027F6B0.c)
 *     SHELL32_SHUICommandFromGUID @ 0x180289FF0 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     sub_180106C80 @ 0x180106C80 (sub_180106C80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180272114 @ 0x180272114 (sub_180272114.c)
 */

__int64 __fastcall sub_180106BF4(int a1, __int64 a2, __int64 a3, void **a4)
{
  int v4; // r8d
  __int64 v6; // rdx
  int v9; // ebx
  void *v11; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  v6 = *(_QWORD *)(a2 + 80);
  v11 = 0LL;
  if ( v6 )
  {
    v9 = sub_180272114(a1, &v11);
    if ( v9 < 0 )
      return (unsigned int)v9;
    v4 = (int)v11;
  }
  v9 = sub_180106C80(a1, a2, v4, *(_DWORD *)(a2 + 72), (IID *)&stru_180623698, a4);
  if ( v11 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v9;
}
