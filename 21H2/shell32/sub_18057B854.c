/*
 * XREFs of sub_18057B854 @ 0x18057B854
 * Callers:
 *     sub_18057B7E0 @ 0x18057B7E0 (sub_18057B7E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057B914 @ 0x18057B914 (sub_18057B914.c)
 *     sub_18057B9D0 @ 0x18057B9D0 (sub_18057B9D0.c)
 *     sub_18057BA3C @ 0x18057BA3C (sub_18057BA3C.c)
 *     sub_18057C2F8 @ 0x18057C2F8 (sub_18057C2F8.c)
 */

__int64 __fastcall sub_18057B854(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  HLOCAL hMem[2]; // [rsp+20h] [rbp-258h] BYREF
  _BYTE v12[528]; // [rsp+30h] [rbp-248h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *a4 = 0;
  v8 = sub_18057B9D0(a2, hMem);
  if ( v8 >= 0 )
  {
    v8 = sub_18057B914(a1, hMem[0], v12);
    if ( v8 >= 0 )
    {
      LOBYTE(v9) = sub_18057BA3C(a2);
      v8 = sub_18057C2F8(v12, v9, a3, a4);
    }
    LocalFree(hMem[0]);
  }
  return (unsigned int)v8;
}
