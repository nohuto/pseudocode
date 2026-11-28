/*
 * XREFs of sub_180516500 @ 0x180516500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180252E00 @ 0x180252E00 (sub_180252E00.c)
 *     sub_1805136F0 @ 0x1805136F0 (sub_1805136F0.c)
 *     sub_180516848 @ 0x180516848 (sub_180516848.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180516500(__int64 a1, __int64 a2, IUnknown *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // edi
  _QWORD *v8; // rbx
  void *v9; // rcx
  LPVOID v10; // rbx
  void *v11; // rcx
  void *v12; // rcx
  LPVOID v14; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF

  IUnknown_Set((IUnknown **)(a1 + 56), a3);
  v6 = sub_180252E00(a1, a2, (__int64)a3);
  v7 = v6;
  if ( v6 == 1 )
  {
    *(_DWORD *)(a1 + 80) = 1;
    return v7;
  }
  if ( v6 )
    return (unsigned int)-2147467259;
  v8 = (_QWORD *)(a1 + 48);
  if ( (int)sub_1805136F0(a1 - 8, (__int64)&stru_18061F1E8, (_QWORD *)(a1 + 48)) >= 0 )
  {
    v14 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, void *, LPVOID *))(*(_QWORD *)*v8 + 136LL))(*v8, &unk_180678110, &v14) < 0
      || !*(_WORD *)v14 )
    {
      goto LABEL_13;
    }
    pv = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, void *, LPVOID *))(*(_QWORD *)*v8 + 136LL))(*v8, &unk_180677C30, &pv) >= 0 )
    {
      v9 = pv;
      if ( !*(_WORD *)pv )
      {
LABEL_12:
        pv = 0LL;
        CoTaskMemFree(v9);
LABEL_13:
        v12 = v14;
        v14 = 0LL;
        CoTaskMemFree(v12);
        return v7;
      }
      if ( (int)sub_180516848(a1 - 8, v14, pv) >= 0 )
      {
        v10 = v14;
        v14 = 0LL;
        v11 = *(void **)(a1 + 64);
        *(_QWORD *)(a1 + 64) = 0LL;
        CoTaskMemFree(v11);
        *(_QWORD *)(a1 + 64) = v10;
        *(_DWORD *)(a1 + 76) = 1;
      }
    }
    v9 = pv;
    goto LABEL_12;
  }
  return v7;
}
