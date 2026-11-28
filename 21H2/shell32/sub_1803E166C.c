/*
 * XREFs of sub_1803E166C @ 0x1803E166C
 * Callers:
 *     sub_1803DEBA0 @ 0x1803DEBA0 (sub_1803DEBA0.c)
 *     sub_1803E0054 @ 0x1803E0054 (sub_1803E0054.c)
 * Callees:
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803DEF6C @ 0x1803DEF6C (sub_1803DEF6C.c)
 *     sub_180530CF4 @ 0x180530CF4 (sub_180530CF4.c)
 */

__int64 __fastcall sub_1803E166C(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _DWORD *v5; // rax
  HWND v6; // r9
  __int64 v8[2]; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  int v10[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_18061CBB8, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = sub_180530CF4(a2, v10);
    if ( v4 >= 0 )
    {
      v4 = sub_18007A610(a2, v8);
      if ( v4 >= 0 )
      {
        v4 = -2147024882;
        v5 = sub_1800B8AC0(0x118uLL);
        v8[1] = (__int64)v5;
        if ( v5 )
        {
          v5[51] = 0;
          *((_QWORD *)v5 + 31) = 0LL;
          *((_QWORD *)v5 + 2) = 0LL;
          *((_QWORD *)v5 + 34) = 0LL;
          *(_QWORD *)v5 = &off_1805E4658;
          v5[2] = 1;
        }
        *(_QWORD *)(a1 + 280) = v5;
        if ( v5 )
        {
          v6 = (HWND)v8[0];
          *((_QWORD *)v5 + 33) = a1;
          sub_1803DEF6C(*(char **)(a1 + 280), (__int64)ppvOut, v10, v6);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
