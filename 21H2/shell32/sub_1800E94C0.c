/*
 * XREFs of sub_1800E94C0 @ 0x1800E94C0
 * Callers:
 *     sub_1800E93F0 @ 0x1800E93F0 (sub_1800E93F0.c)
 *     sub_1800E9514 @ 0x1800E9514 (sub_1800E9514.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800E94C0(__int64 a1, _QWORD *a2, void **a3)
{
  __int64 v3; // rax

  v3 = *a2 - 0x11D0658734A715A0LL;
  if ( *a2 == 0x11D0658734A715A0LL )
    v3 = a2[1] - 0x4DACC7AF20004A92LL;
  if ( !v3 )
    return QISearch((void *)(a1 + 392), (LPCQITAB)&off_1805B8638, &stru_18061C8C8, a3);
  *a3 = 0LL;
  return -2147220992;
}
