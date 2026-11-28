/*
 * XREFs of sub_18051D330 @ 0x18051D330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805136F0 @ 0x1805136F0 (sub_1805136F0.c)
 *     sub_18051A5A0 @ 0x18051A5A0 (sub_18051A5A0.c)
 *     sub_18051A678 @ 0x18051A678 (sub_18051A678.c)
 *     sub_18051A7E0 @ 0x18051A7E0 (sub_18051A7E0.c)
 */

__int64 __fastcall sub_18051D330(__int64 a1, int a2)
{
  unsigned int v2; // edi
  int v4; // edx
  int v5; // edx
  int v6; // edx
  void (*v7)(void); // rax
  int v8; // edx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    if ( (int)sub_1805136F0(a1, (__int64)&riid, &v10) < 0 )
      return v2;
    sub_18051A7E0(*(_DWORD **)(a1 + 64), v10, 0, 1);
    v7 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
LABEL_17:
    v7();
    return v2;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    if ( (int)sub_1805136F0(a1, (__int64)&riid, &v10) < 0 )
      return v2;
    sub_18051A678(*(__int64 **)(a1 + 64), v10);
LABEL_9:
    v7 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
    goto LABEL_17;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v8 = 1;
    goto LABEL_12;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = 0;
LABEL_12:
    sub_18051A5A0(*(_QWORD *)(a1 + 64), v8);
    return v2;
  }
  if ( v6 == 1 )
  {
    if ( (int)sub_1805136F0(a1, (__int64)&riid, &v10) < 0 )
      return v2;
    sub_18051A7E0(*(_DWORD **)(a1 + 64), v10, 1u, 1);
    goto LABEL_9;
  }
  return (unsigned int)-2147467259;
}
