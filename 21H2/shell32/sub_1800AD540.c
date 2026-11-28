/*
 * XREFs of sub_1800AD540 @ 0x1800AD540
 * Callers:
 *     <none>
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AD698 @ 0x1800AD698 (sub_1800AD698.c)
 *     sub_1800AF7C0 @ 0x1800AF7C0 (sub_1800AF7C0.c)
 *     sub_1800B09A0 @ 0x1800B09A0 (sub_1800B09A0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AD540(__int64 a1, __int64 a2, int a3)
{
  __int16 v6; // ax
  __int64 v7; // rsi
  int v8; // ebx
  __int64 *v9; // rax
  int v10; // eax
  __int64 v12; // rdx
  __int16 v13; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  char v15[512]; // [rsp+40h] [rbp-238h] BYREF
  void *retaddr; // [rsp+278h] [rbp+0h]

  v6 = sub_1800B09A0(*(_QWORD *)(a1 + 48) + 16LL, *(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 40));
  v7 = v6;
  if ( v6 == -1 )
    return 2147942487LL;
  v8 = sub_180093F10(v15, 256LL, (const char *)L"        Icon: Lookup index: %d -> %s", (unsigned int)v6, L"%s");
  if ( v8 == -2147024774 )
    v8 = 0;
  if ( v8 < 0 )
  {
    v12 = 10LL;
  }
  else
  {
    v9 = (__int64 *)sub_1800AD698(a1, &pv, v7);
    v8 = sub_1800AF7C0(
           _mm_unpacklo_ps((__m128)*(unsigned int *)(a1 + 16), (__m128)*(unsigned int *)(a1 + 20)).m128_u32[0],
           a3,
           a2,
           (unsigned int)v15,
           *v9);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v8 < 0 )
    {
      v12 = 13LL;
    }
    else
    {
      v13 = v7;
      if ( a2
        && (v10 = (*(__int64 (__fastcall **)(__int64, __int16 *, __int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(
                    a2,
                    &v13,
                    2LL,
                    &pv),
            v8 = v10,
            v10 < 0) )
      {
        sub_1800D1940(
          retaddr,
          17LL,
          "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (unsigned int)v10);
      }
      else
      {
        v8 = 0;
      }
      if ( v8 >= 0 )
        return 0LL;
      v12 = 15LL;
    }
  }
  sub_1800D1940(retaddr, v12, "shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp", (unsigned int)v8);
  return (unsigned int)v8;
}
