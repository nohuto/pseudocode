/*
 * XREFs of sub_18020E570 @ 0x18020E570
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180203240 @ 0x180203240 (sub_180203240.c)
 *     sub_1802089B8 @ 0x1802089B8 (sub_1802089B8.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18020E570(
        _QWORD *a1,
        IUnknown *a2,
        IUnknown *a3,
        int (__fastcall ***a4)(_QWORD, _DWORD *, __int64 *))
{
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  ppv = a1;
  if ( a2 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    if ( IUnknown_GetSite(a3, &iid, &ppv) >= 0 )
      sub_180203240((__int64)a2, (int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))ppv);
    if ( IUnknown_SetSite(a3, a2 + 5) >= 0 )
    {
      *a1 = a2 + 5;
      sub_18001C714(a1);
    }
    else
    {
      sub_1802089B8(a1, (__int64)a2, a4);
    }
    sub_18001757C((__int64 *)&ppv);
  }
  else
  {
    *a1 = a4;
    sub_18001C714(a1);
  }
  return a1;
}
