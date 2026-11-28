/*
 * XREFs of sub_180542B64 @ 0x180542B64
 * Callers:
 *     sub_180542A44 @ 0x180542A44 (sub_180542A44.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800B4C2C @ 0x1800B4C2C (sub_1800B4C2C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180542B64(void *a1, __int64 a2, __int64 a3, __int64 **a4)
{
  LPVOID v6; // rbx
  int v7; // ebx
  __int64 v8; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v12[2]; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  ppv = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
    v6 = ppv;
  }
  else
  {
    sub_18001757C((__int64 *)&ppv);
    v7 = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, &ppv);
    if ( v7 < 0 )
      goto LABEL_10;
    v6 = ppv;
  }
  v11 = 0LL;
  sub_18001757C(&v11);
  v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD, __int64 *))(*(_QWORD *)v6 + 32LL))(
         v6,
         a2,
         &unk_180650858,
         0LL,
         &v11);
  if ( v7 >= 0 )
  {
    v12[0] = 0LL;
    v8 = v11;
    sub_18001757C((__int64 *)v12);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v8 + 104LL))(v8, 0LL, v12);
    if ( v7 >= 0 )
      v7 = sub_1800B4C2C((__int64)ppv, v11, v12[0], 1, a4);
    sub_18001757C((__int64 *)v12);
  }
  sub_18001757C(&v11);
LABEL_10:
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v7;
}
