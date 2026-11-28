/*
 * XREFs of sub_1802330B4 @ 0x1802330B4
 * Callers:
 *     sub_180234694 @ 0x180234694 (sub_180234694.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180232098 @ 0x180232098 (sub_180232098.c)
 *     sub_18023340C @ 0x18023340C (sub_18023340C.c)
 *     sub_180234834 @ 0x180234834 (sub_180234834.c)
 *     sub_1802391C4 @ 0x1802391C4 (sub_1802391C4.c)
 *     sub_180239340 @ 0x180239340 (sub_180239340.c)
 *     sub_18023CC24 @ 0x18023CC24 (sub_18023CC24.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802330B4(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v5; // rcx
  HRESULT v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rcx
  int i; // esi
  int *v10; // rcx
  int v11; // eax
  __int64 v12; // r14
  int v14[20]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v15[4]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v16; // [rsp+90h] [rbp-70h] BYREF
  __int64 v17[33]; // [rsp+98h] [rbp-68h] BYREF
  void *ppv[2]; // [rsp+1A0h] [rbp+A0h] BYREF

  if ( (qword_180705B40 & 0x80000) != 0 )
    sub_180085790(a1, &stru_18064ACE0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  *a2 = 0;
  v6 = sub_180239340(a1);
  if ( !v6 )
  {
    v6 = PSCreateMemoryPropertyStore(&stru_18061F1D8, ppv);
    if ( v6 >= 0 )
    {
      IUnknown_Set((IUnknown **)(a1 + 8), (IUnknown *)ppv[0]);
      v15[0] = 0;
      sub_180232098((__int64)&v16, *(_QWORD *)(a1 + 104), *(_QWORD *)(a1 + 184));
LABEL_26:
      if ( !v6 )
      {
        while ( v15[0] != 1 )
        {
          v8 = *(_QWORD *)(a1 + 184);
          if ( v8 )
            v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
          if ( v6 )
            break;
          v6 = sub_1802391C4(a1);
          if ( v6 )
            break;
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(a1 + 112), 8)) & 1) != 0 )
          {
            v6 = sub_180234834(&v16, a1 + 112, a1, v15);
            goto LABEL_26;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(a1 + 112), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v10 = *(int **)(a1 + 80);
              v11 = v10 ? *v10 : 0;
              if ( i >= v11 || v6 < 0 || v15[0] == 1 )
                break;
              v12 = sub_180049680(v10, i);
              v6 = sub_18023CC24(v12, L"ES", v14);
              if ( v6 >= 0 && !v14[0] )
                v6 = sub_18023340C(a1, v12, v15);
            }
            PropVariantClear(*(PROPVARIANT **)(a1 + 200));
            CoTaskMemFree(*(LPVOID *)(a1 + 200));
            *(_QWORD *)(a1 + 200) = 0LL;
            goto LABEL_26;
          }
        }
      }
      *a2 = v15[0];
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      sub_180034C40(v17);
      LocalFree((HLOCAL)v17[17]);
      LocalFree((HLOCAL)v17[20]);
    }
  }
  if ( (qword_180705B40 & 0x80000) != 0 )
    sub_180085790(v5, &stru_18064BB30, v7, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  return (unsigned int)v6;
}
