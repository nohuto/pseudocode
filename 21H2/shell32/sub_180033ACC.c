/*
 * XREFs of sub_180033ACC @ 0x180033ACC
 * Callers:
 *     sub_180033BF0 @ 0x180033BF0 (sub_180033BF0.c)
 * Callees:
 *     sub_180033D48 @ 0x180033D48 (sub_180033D48.c)
 *     sub_180034168 @ 0x180034168 (sub_180034168.c)
 *     sub_1800B3E48 @ 0x1800B3E48 (sub_1800B3E48.c)
 *     sub_1800C66B0 @ 0x1800C66B0 (sub_1800C66B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803C60C4 @ 0x1803C60C4 (sub_1803C60C4.c)
 */

__int64 __fastcall sub_180033ACC(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v8; // edi
  LPVOID v9; // rbx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  v8 = sub_180033D48();
  if ( v8 < 0 )
  {
    if ( a2 == 1 )
    {
      pv = 0LL;
      if ( (int)sub_1800B3E48(1LL, a3, &pv) >= 0 )
      {
        v8 = sub_1803C60C4(a1, pv, a4);
        CoTaskMemFree(pv);
      }
    }
    if ( v8 < 0 )
    {
      v8 = sub_1800C66B0(a1, a2, a3, &pv);
      if ( v8 >= 0 )
      {
        v9 = pv;
        sub_180034168(a1, pv);
        if ( a4 )
          *a4 = v9;
        else
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return (unsigned int)v8;
}
