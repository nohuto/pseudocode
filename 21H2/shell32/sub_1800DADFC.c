/*
 * XREFs of sub_1800DADFC @ 0x1800DADFC
 * Callers:
 *     sub_1800DAC70 @ 0x1800DAC70 (sub_1800DAC70.c)
 *     sub_1803AE1A0 @ 0x1803AE1A0 (sub_1803AE1A0.c)
 *     sub_1803AEE00 @ 0x1803AEE00 (sub_1803AEE00.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800DAF10 @ 0x1800DAF10 (sub_1800DAF10.c)
 *     sub_1800DAFC0 @ 0x1800DAFC0 (sub_1800DAFC0.c)
 *     sub_1800DB058 @ 0x1800DB058 (sub_1800DB058.c)
 *     sub_1800DB45C @ 0x1800DB45C (sub_1800DB45C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800DADFC(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3,
        unsigned int a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 36) != 3 )
  {
    ((void (*)(void))sub_1800DB45C)();
    v13 = 0LL;
    v8 = sub_1800DB058(a1, a2, &v13, a4);
    if ( v8 )
      goto LABEL_12;
    v8 = (**a2)(a2, &stru_180623478, &v14);
    if ( v8 < 0 )
      goto LABEL_19;
    if ( a3 )
    {
      v12 = v14;
      *(_DWORD *)(a1 + 36) = 2;
      v8 = sub_1800DAFC0(v9, v12, &v13, a3);
      if ( v8 < 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 56LL))(v14, a1 + 76);
        v9 = 0LL;
      }
      else
      {
        v9 = 1LL;
      }
      *(_DWORD *)(a1 + 48) = v9;
    }
    else
    {
      *(_DWORD *)(a1 + 36) = a4 != 0 ? 4 : 1;
      v10 = v13;
      if ( v13 )
      {
LABEL_8:
        if ( v8 >= 0 )
        {
          if ( v10 )
            v8 = sub_1800DAF10(v9, v10, a1 + 64);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_12:
        if ( v8 >= 0 )
        {
LABEL_13:
          sub_180034C40(&v13);
          return (unsigned int)v8;
        }
LABEL_19:
        sub_1800DB45C(a1);
        goto LABEL_13;
      }
      v8 = sub_1800DAFC0(v9, v14, &v13, 0LL);
    }
    v10 = v13;
    goto LABEL_8;
  }
  return 0LL;
}
