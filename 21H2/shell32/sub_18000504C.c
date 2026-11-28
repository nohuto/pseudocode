/*
 * XREFs of sub_18000504C @ 0x18000504C
 * Callers:
 *     sub_1800BC0D0 @ 0x1800BC0D0 (sub_1800BC0D0.c)
 * Callees:
 *     sub_18000512C @ 0x18000512C (sub_18000512C.c)
 *     sub_180005424 @ 0x180005424 (sub_180005424.c)
 *     sub_180005718 @ 0x180005718 (sub_180005718.c)
 */

__int64 __fastcall sub_18000504C(_QWORD *a1, int a2, int a3, char a4)
{
  unsigned __int64 v4; // r14
  void *v6; // rcx
  unsigned __int64 v10; // rsi
  void *v11; // rcx
  unsigned int v12; // edi
  IUnknown *v13; // rcx
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v4 = (unsigned __int64)(a1 + 164);
  v6 = (void *)a1[164];
  if ( v6 )
  {
    DeleteObject(v6);
    *(_QWORD *)v4 = 0LL;
  }
  v10 = (unsigned __int64)(a1 + 165);
  v11 = (void *)a1[165];
  if ( v11 )
  {
    DeleteObject(v11);
    *(_QWORD *)v10 = 0LL;
  }
  v12 = sub_180005718(a1, 119LL);
  if ( (a4 & 0x10) == 0 )
    v12 &= ~0x10u;
  v13 = (IUnknown *)a1[1];
  LODWORD(v15) = 0;
  sub_180005424(v13, (__int64)&v15);
  sub_18000512C(v12, a2, a3, 1, v4 & -(__int64)((v15 & 0x20) != 0), v10 & -(__int64)((v15 & 0x10) != 0));
  return v12;
}
