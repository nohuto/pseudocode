/*
 * XREFs of sub_18054326C @ 0x18054326C
 * Callers:
 *     sub_18050EAB0 @ 0x18050EAB0 (sub_18050EAB0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805436B0 @ 0x1805436B0 (sub_1805436B0.c)
 */

__int64 __fastcall sub_18054326C(void *a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, _QWORD, _QWORD), _QWORD *a4)
{
  LPVOID v8; // rax
  HRESULT Instance; // ebx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall **v11)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv[6]; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  ppv[0] = a1;
  v8 = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1);
    v8 = ppv[0];
  }
  if ( v8
    || (sub_18001757C((__int64 *)ppv),
        Instance = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, ppv),
        Instance >= 0) )
  {
    v13 = 0LL;
    sub_18001757C((__int64 *)&v13);
    if ( (int)sub_1805436B0(a2, a3, a1, &v13) < 0 )
    {
      v11 = *a3;
      v10 = a3;
    }
    else
    {
      v10 = v13;
      v11 = *v13;
    }
    Instance = (*v11)(v10, &unk_180628DC0, a4);
    sub_18001757C((__int64 *)&v13);
  }
  sub_18001757C((__int64 *)ppv);
  return (unsigned int)Instance;
}
