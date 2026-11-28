/*
 * XREFs of sub_180359520 @ 0x180359520
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_180358E7C @ 0x180358E7C (sub_180358E7C.c)
 */

__int64 __fastcall sub_180359520(__int64 a1, __int64 a2, _QWORD *a3)
{
  Concurrency::details::MultiWaitBlock *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // r9d
  Concurrency::details::MultiWaitBlock *v9; // rcx
  unsigned int v10; // ebx
  int v11; // edx
  int v12; // r9d
  int v13; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v16)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  v5 = (Concurrency::details::MultiWaitBlock *)sub_180114470(0x160uLL);
  if ( v5 )
    v9 = sub_180358E7C(v5, v6, v7, v8);
  else
    v9 = 0LL;
  sub_1802081C4((__int64 *)&v16, ((unsigned __int64)v9 + 72) & -(__int64)(v9 != 0LL));
  if ( v16 )
  {
    v13 = (**v16)(v16, a2, a3);
    v10 = v13;
    if ( v13 >= 0 )
    {
      v10 = 0;
      goto LABEL_10;
    }
    v12 = v13;
    v11 = 53;
  }
  else
  {
    v10 = -2147024882;
    v11 = 52;
    v12 = -2147024882;
  }
  sub_1800D1940((int)retaddr, v11, (int)"shell\\shell32\\pathcontrol.cpp", v12);
LABEL_10:
  sub_18001757C((__int64 *)&v16);
  return v10;
}
