/*
 * XREFs of sub_1802273D0 @ 0x1802273D0
 * Callers:
 *     sub_180225F70 @ 0x180225F70 (sub_180225F70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180226294 @ 0x180226294 (sub_180226294.c)
 *     sub_18022701C @ 0x18022701C (sub_18022701C.c)
 */

__int64 __fastcall sub_1802273D0(__int64 a1, IUnknown *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // r8
  int v7; // eax
  unsigned int i; // edx
  unsigned int v9; // r14d
  unsigned int v10; // esi
  __int64 v11; // rcx
  int v12; // r12d
  __int64 *v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v18; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 )
  {
    v16 = 0;
    v6 = *(_QWORD *)(a1 + 136);
    if ( v6 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v6 + 24LL))(*(_QWORD *)(a1 + 136), &v16);
      v4 = *(_QWORD *)(a1 + 64);
      v3 = v7;
    }
    (*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v4 + 72LL))(v4, 1LL, 0LL, &v17);
    for ( i = v17; i > v16; i = --v17 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 40LL))(
        *(_QWORD *)(a1 + 64),
        1LL,
        i - 1);
    if ( v3 >= 0 )
    {
      v9 = 0;
      v10 = 0;
      v3 = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))a2->lpVtbl[1].QueryInterface)(a2, &v18);
      if ( v3 >= 0 )
      {
        do
        {
          if ( v10 >= v18 )
            break;
          v3 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, __int64 **))a2->lpVtbl[1].AddRef)(
                 a2,
                 v10,
                 &unk_1806349F8,
                 &v14);
          if ( v3 >= 0 )
          {
            if ( v9 >= v16 )
              goto LABEL_16;
            v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 136) + 32LL))(
                   *(_QWORD *)(a1 + 136),
                   v9,
                   &unk_1806349F8,
                   &v15);
            if ( v3 >= 0 )
            {
              v12 = sub_180226294(v11, v15, (__int64)v14);
              if ( !v12 )
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 40LL))(
                  *(_QWORD *)(a1 + 64),
                  1LL,
                  v9);
              ++v9;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              if ( !v12 )
LABEL_16:
                v3 = sub_18022701C(a1, v10, v14);
            }
            (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
          }
          ++v10;
        }
        while ( v3 >= 0 );
        if ( v3 >= 0 )
        {
          IUnknown_Set((IUnknown **)(a1 + 136), a2);
          *(_DWORD *)(a1 + 156) = 1;
        }
      }
    }
  }
  return (unsigned int)v3;
}
