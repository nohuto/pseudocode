/*
 * XREFs of sub_180280BA0 @ 0x180280BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180006198 @ 0x180006198 (sub_180006198.c)
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180280BA0(__int64 a1, __int64 a2, char *a3)
{
  unsigned __int16 v4; // r8
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD, LPVOID *); // rdi
  LPVOID v8; // rax
  __int64 *Src; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)a3 = 0LL;
  v13 = 0LL;
  if ( (int)sub_180006198(a2, &v13) < 0 )
    goto LABEL_7;
  v12 = 0LL;
  Src = &v12;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *))(*(_QWORD *)v13 + 24LL))(
         v13,
         0LL,
         &unk_180618910,
         &stru_180620E10);
  if ( v5 >= 0 )
  {
    pv = 0LL;
    v6 = v12;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 24LL);
    CoTaskMemFree(0LL);
    v5 = v7(v6, 35061768LL, 0LL, &pv);
    if ( v5 >= 0 )
    {
      v8 = pv;
      pv = 0LL;
      *(_QWORD *)a3 = v8;
    }
    CoTaskMemFree(pv);
  }
  sub_1800056F0(&v12);
  if ( v5 < 0 )
LABEL_7:
    v5 = sub_180013534(hInstance, 37386LL, v4, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0, Src, a3);
  sub_180006170(&v13);
  return (unsigned int)v5;
}
