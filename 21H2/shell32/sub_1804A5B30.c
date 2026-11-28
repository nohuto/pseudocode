/*
 * XREFs of sub_1804A5B30 @ 0x1804A5B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800536A0 @ 0x1800536A0 (sub_1800536A0.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802F02A0 @ 0x1802F02A0 (sub_1802F02A0.c)
 *     sub_1803B34B8 @ 0x1803B34B8 (sub_1803B34B8.c)
 *     sub_1803B769C @ 0x1803B769C (sub_1803B769C.c)
 *     sub_180467708 @ 0x180467708 (sub_180467708.c)
 *     sub_1804A51CC @ 0x1804A51CC (sub_1804A51CC.c)
 *     sub_1804A5F64 @ 0x1804A5F64 (sub_1804A5F64.c)
 *     sub_1804A64B8 @ 0x1804A64B8 (sub_1804A64B8.c)
 */

signed int __fastcall sub_1804A5B30(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  signed int result; // eax
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  HANDLE EventW; // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+30h] [rbp-58h] BYREF
  int v21; // [rsp+38h] [rbp-50h] BYREF

  sub_1803B769C(a4);
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  result = sub_180086AE0(v9, v8, a4, v10, v19, (char **)(a1 + 80));
  v21 = result;
  if ( result >= 0 )
  {
    v12 = sub_1804A51CC(&v20);
    v13 = *v12;
    *v12 = 0LL;
    v14 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 64) = v13;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    v15 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      sub_1802F02A0(v15);
    }
    result = *(_QWORD *)(a1 + 64) == 0LL ? 0x8007000E : 0;
    v21 = result;
    if ( *(_QWORD *)(a1 + 64) )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *(_QWORD *)(a1 + 88) = EventW;
      result = EventW ? 0 : sub_1800B4744();
      v21 = result;
      if ( result >= 0 )
      {
        v21 = sub_1804A64B8(a1, a3);
        if ( v21 >= 0 )
        {
          v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, __int64))(**(_QWORD **)(a1 + 64) + 24LL))(
                  *(_QWORD *)(a1 + 64),
                  a2,
                  a4,
                  (a1 + 16) & -(__int64)(a1 != 0));
          if ( v21 >= 0 )
          {
            v17 = sub_1803B34B8();
            SetTimer(*(HWND *)(a1 + 32), 1uLL, 1000 * v17, 0LL);
            sub_1800536A0(v18, (HANDLE *)(a1 + 88), 1u, 0xFFFFFFFF, 0x1CFFu, 0);
            (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 64) + 32LL))(*(_QWORD *)(a1 + 64), &v21);
          }
          sub_1804A5F64(a1);
        }
        sub_180467708((void **)(a1 + 88));
        return v21;
      }
    }
  }
  return result;
}
