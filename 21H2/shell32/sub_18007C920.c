/*
 * XREFs of sub_18007C920 @ 0x18007C920
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C85C @ 0x18007C85C (sub_18007C85C.c)
 *     sub_18007C8D0 @ 0x18007C8D0 (sub_18007C8D0.c)
 *     sub_18007EAD0 @ 0x18007EAD0 (sub_18007EAD0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_18007C920(__int64 a1, const IID *a2, void **a3)
{
  __int64 v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0xA8uLL);
  if ( v5 )
    v6 = (_QWORD *)sub_18007C85C(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = sub_18007C8D0(v6, a2, a3);
    sub_18007EAD0(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
