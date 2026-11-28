/*
 * XREFs of sub_1802D0948 @ 0x1802D0948
 * Callers:
 *     sub_1800A3500 @ 0x1800A3500 (sub_1800A3500.c)
 * Callees:
 *     sub_1800A1628 @ 0x1800A1628 (sub_1800A1628.c)
 *     sub_1802D08EC @ 0x1802D08EC (sub_1802D08EC.c)
 *     sub_18057AEE8 @ 0x18057AEE8 (sub_18057AEE8.c)
 */

bool __fastcall sub_1802D0948(__int64 a1, DWORD a2)
{
  bool v2; // si
  HLOCAL v3; // rdi
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  pv = 0LL;
  if ( sub_1800A1628(a1, a2, 0, &hMem) >= 0 )
  {
    v3 = hMem;
    v4 = sub_18057AEE8(*(_QWORD *)hMem, &pv);
    LocalFree(v3);
    if ( v4 >= 0 )
    {
      v2 = sub_1802D08EC((__int64)pv, v5, v6);
      CoTaskMemFree(pv);
    }
  }
  return v2;
}
