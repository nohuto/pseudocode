/*
 * XREFs of sub_1800657A4 @ 0x1800657A4
 * Callers:
 *     sub_18013456C @ 0x18013456C (sub_18013456C.c)
 * Callees:
 *     sub_180065870 @ 0x180065870 (sub_180065870.c)
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800657A4(__int64 a1, __int64 a2, _BYTE *a3)
{
  _QWORD *v3; // r14
  int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_QWORD *)(a1 + 232);
  *a3 = 0;
  sub_180065870(a1 + 232);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 48LL))(*v3, a1 + 240);
  if ( v6 < 0 )
  {
    v10 = 149LL;
LABEL_11:
    sub_1800D1940(retaddr, v10, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v6);
    return (unsigned int)v6;
  }
  if ( !*(_QWORD *)a1 || !*(_QWORD *)(a1 + 248) )
    return 0LL;
  v6 = sub_1800D0460(a1, 0LL, 0LL);
  if ( v6 < 0 )
  {
    v10 = 153LL;
    goto LABEL_11;
  }
  if ( !*(_BYTE *)(a1 + 244) )
    return 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 48LL))(*v3, a1 + 240);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a3 = 1;
    return 0LL;
  }
  sub_1800D1940(retaddr, 157LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v7);
  return v8;
}
