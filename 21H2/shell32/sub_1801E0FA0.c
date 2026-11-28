/*
 * XREFs of sub_1801E0FA0 @ 0x1801E0FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E1484 @ 0x1801E1484 (sub_1801E1484.c)
 */

__int64 __fastcall sub_1801E0FA0(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  _WORD *v5; // rax
  _WORD *v6; // rdi
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  v4 = sub_1801E1484(a1 - 16, 0LL, a3, &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v9 + 40LL))(v9, 2147647488LL, &pv);
    if ( v4 < 0 )
    {
LABEL_19:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      return (unsigned int)v4;
    }
    v5 = sub_1800B8AC0(0xC80uLL);
    v6 = v5;
    if ( !v5 )
    {
      v4 = -2147024882;
      goto LABEL_18;
    }
    v4 = sub_180092E30(v5 + 56, 260LL, (__int64)pv);
    if ( v4 >= 0 )
    {
      if ( (*(_BYTE *)(a1 + 28) & 4) != 0 )
        v4 = sub_180092E30(v6 + 316, 1024LL, *(_QWORD *)(a1 + 56));
      else
        v6[316] = 0;
      if ( v4 >= 0 )
      {
        if ( *(char *)(a1 + 28) >= 0 )
          v6[1340] = 0;
        else
          v4 = sub_180092E30(v6 + 1340, 260LL, *(_QWORD *)(a1 + 64));
        if ( v4 >= 0 )
        {
          if ( SHCreateThread(sub_1801E1870, v6, 0xCu, 0LL) )
          {
            v4 = 0;
LABEL_18:
            CoTaskMemFree(pv);
            goto LABEL_19;
          }
          v4 = sub_1800B4744();
          if ( v4 >= 0 )
            goto LABEL_18;
        }
      }
    }
    sub_18011498C(v6);
    goto LABEL_18;
  }
  return (unsigned int)v4;
}
