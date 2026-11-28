/*
 * XREFs of sub_1800035D0 @ 0x1800035D0
 * Callers:
 *     sub_180003460 @ 0x180003460 (sub_180003460.c)
 *     sub_180511F50 @ 0x180511F50 (sub_180511F50.c)
 *     sub_180512200 @ 0x180512200 (sub_180512200.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_18007D6A8 @ 0x18007D6A8 (sub_18007D6A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800035D0(__int64 a1, IUnknown *a2, int a3, _QWORD *a4)
{
  int v8; // ebx
  void (__fastcall ***v10)(_QWORD, const IID *, _QWORD *); // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  v8 = -2147467259;
  v10 = 0LL;
  *a4 = 0LL;
  if ( a1 )
  {
    LODWORD(ppvOut) = 0;
    v8 = sub_18020E100(a1, &ppvOut);
    if ( v8 >= 0 )
    {
      if ( (_DWORD)ppvOut )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v10);
        if ( v8 < 0 )
          goto LABEL_10;
        if ( a3 != 7 && !(unsigned int)sub_180228448(v10) )
        {
          sub_1800593E8(&v10, 0LL);
          v8 = -2147467259;
        }
      }
      else
      {
        v8 = -2147023728;
      }
      if ( v8 >= 0 )
      {
LABEL_17:
        (**v10)(v10, &riid, a4);
        goto LABEL_18;
      }
    }
  }
LABEL_10:
  if ( a3 != 7 )
  {
    ppvOut = 0LL;
    v8 = sub_18007D6A8(a2, (IID *)&stru_1806222B0, &ppvOut);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, const IID *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &riid, &v10);
      if ( v8 >= 0 && !(unsigned int)sub_180228448(v10) )
        v8 = -2147467259;
    }
    sub_1800056F0(&ppvOut);
  }
  if ( v8 >= 0 )
    goto LABEL_17;
LABEL_18:
  sub_180006170(&v10);
  return (unsigned int)v8;
}
