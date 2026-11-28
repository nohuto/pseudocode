/*
 * XREFs of sub_1803AEB20 @ 0x1803AEB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180056380 @ 0x180056380 (sub_180056380.c)
 *     sub_18005D2A4 @ 0x18005D2A4 (sub_18005D2A4.c)
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180207314 @ 0x180207314 (sub_180207314.c)
 *     sub_1802089B8 @ 0x1802089B8 (sub_1802089B8.c)
 *     sub_1803AE590 @ 0x1803AE590 (sub_1803AE590.c)
 *     sub_1803AF884 @ 0x1803AF884 (sub_1803AF884.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803AEB20(__int64 a1, IUnknown *a2, int a3)
{
  __int64 result; // rax
  LPVOID v7; // r15
  unsigned int v8; // edi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID Buf2; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF

  result = sub_18005D2A4(a1, (__int64)a2, a3, &pv);
  if ( (int)result >= 0 )
  {
    v7 = pv;
    if ( (int)sub_1800358A8(*((char **)pv + 7), &Buf2) >= 0 )
    {
      v8 = (a3 <= 0) + 16;
      if ( a3 == -1 && (int)sub_1800358A8(*(char **)(*(_QWORD *)(a1 + 40) + 56LL), &pv) >= 0 )
      {
        if ( sub_180092F10((unsigned __int16 *)Buf2, (unsigned __int16 *)pv, 1) )
        {
          WinSqmIncrementDWORD(0LL, 8281LL, 1LL);
          v8 = 19;
        }
        else
        {
          v8 = (a3 <= 0) + 16;
        }
        CoTaskMemFree(pv);
      }
      sub_1803AE590(&v15, a2);
      v9 = v15;
      sub_1802089B8((__int64 *)&pv, v15, a2);
      if ( (unsigned __int8)sub_18007DF00(v10) )
      {
        sub_18007DF24(v11, (void (*)(void))sub_180110F60);
        sub_180207314(v12, v8, (__int64)pv, (const ITEMIDLIST *)Buf2);
      }
      CoTaskMemFree(Buf2);
      sub_18001757C((__int64 *)&pv);
      if ( v9 )
        sub_180056380(v9);
    }
    return sub_1803AF884(a1, a2, v7);
  }
  return result;
}
