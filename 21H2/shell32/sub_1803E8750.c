/*
 * XREFs of sub_1803E8750 @ 0x1803E8750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18004B3AC @ 0x18004B3AC (sub_18004B3AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E83B4 @ 0x1803E83B4 (sub_1803E83B4.c)
 *     sub_1803E8440 @ 0x1803E8440 (sub_1803E8440.c)
 *     sub_1803E9B88 @ 0x1803E9B88 (sub_1803E9B88.c)
 */

__int64 __fastcall sub_1803E8750(__int64 a1, _DWORD *a2)
{
  ULONG_PTR v4; // rax
  ULONG_PTR v5; // rdi
  int v6; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-59h] BYREF
  __int64 v9; // [rsp+28h] [rbp-51h] BYREF
  __int64 v10; // [rsp+30h] [rbp-49h] BYREF
  LPCCH v11[14]; // [rsp+40h] [rbp-39h] BYREF

  if ( *((_QWORD *)a2 + 2) >= 0x10000uLL )
    v4 = sub_1803E8440(a1 - 16, *(HMENU *)(a1 + 72), (__int64)a2);
  else
    v4 = sub_1803E83B4(a1, *(HMENU *)(a1 + 72), a2[4] + *(_DWORD *)(a1 + 96));
  v5 = v4;
  if ( v4 )
  {
    v9 = 0LL;
    v6 = sub_1803E9B88(a1 - 16, &v9);
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147023728 )
    {
      IUnknown_SetSite(*(IUnknown **)(v5 + 16), *(IUnknown **)(a1 - 8));
      if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(v5 + 16))(*(_QWORD *)(v5 + 16), &unk_18061A5B8, &v10) < 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v5 + 16) + 64LL))(
               *(_QWORD *)(v5 + 16),
               v9,
               0LL);
      }
      else
      {
        LODWORD(v11[0]) = 104;
        memset((char *)v11 + 4, 0, 0x64uLL);
        v6 = sub_18004B3AC(a2, v11, (PWSTR *)&hMem);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, LPCCH *, __int64))(*(_QWORD *)v10 + 48LL))(v10, v11, v9);
          if ( v6 == -2147467263 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v5 + 16) + 64LL))(
                   *(_QWORD *)(v5 + 16),
                   v9,
                   0LL);
          LocalFree(hMem);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      IUnknown_SetSite(*(IUnknown **)(v5 + 16), 0LL);
    }
    sub_180035558(&v9);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
