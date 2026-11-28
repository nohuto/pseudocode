/*
 * XREFs of sub_18053BAD0 @ 0x18053BAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005F150 @ 0x18005F150 (sub_18005F150.c)
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053C13C @ 0x18053C13C (sub_18053C13C.c)
 */

__int64 __fastcall sub_18053BAD0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        LPVOID pv,
        __int64 a7)
{
  _QWORD *v7; // r14
  int v12; // ebx
  __int64 v13; // rcx
  PWSTR v14; // rax
  PWSTR v15; // r15
  void *v16; // rdi
  int v17; // eax
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  LPVOID v21[2]; // [rsp+50h] [rbp-10h] BYREF

  v7 = pv;
  v12 = -2147024809;
  if ( pv )
  {
    *(_QWORD *)pv = 0LL;
    if ( (int)sub_1800B8D60(a3, (__int64)L"DelegateNamedProperties", (__int64)&stru_18061F1D8, &v20) >= 0 )
    {
      v12 = sub_18053C13C(v13, v20, &pv, a1[3]);
      if ( v12 < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        return (unsigned int)v12;
      }
      v14 = StrChrW_0(a4, 0x5Cu);
      if ( v14 && (v15 = v14 + 1, v14[1]) )
      {
        v16 = pv;
        v12 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, __int64, const IID *, __int64 *))(*a1 + 40LL))(
                a1,
                pv,
                a3,
                &stru_18061F0F8,
                &v19);
        if ( v12 < 0 )
        {
LABEL_14:
          CoTaskMemFree(v16);
          goto LABEL_15;
        }
        v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, PWSTR, _QWORD, LPVOID *, __int64))(*(_QWORD *)v19 + 24LL))(
                v19,
                a2,
                a3,
                v15,
                0LL,
                v21,
                a7);
        if ( v12 >= 0 )
        {
          v17 = sub_18005F150(v16, v21[0], &pv);
          v16 = pv;
          v12 = v17;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      else
      {
        v16 = pv;
        if ( a7 )
          (*(void (__fastcall **)(_QWORD *, __int64, LPVOID *))(*a1 + 72LL))(a1, 1LL, &pv);
      }
      if ( v12 >= 0 )
      {
        *v7 = v16;
        v16 = 0LL;
      }
      goto LABEL_14;
    }
  }
  return (unsigned int)v12;
}
