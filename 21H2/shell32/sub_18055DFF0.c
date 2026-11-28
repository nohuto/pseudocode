/*
 * XREFs of sub_18055DFF0 @ 0x18055DFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059A10 @ 0x180059A10 (sub_180059A10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18056DA90 @ 0x18056DA90 (sub_18056DA90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18055DFF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 (__fastcall ***v13)(_QWORD, void *, LPVOID *); // rcx
  HANDLE ProcessHeap; // rax
  LPVOID v15; // rax
  __int64 v16; // rdx
  LPVOID v17; // [rsp+30h] [rbp-48h] BYREF

  v9 = -2147024882;
  v10 = *(_QWORD *)(a1 + 160);
  v11 = 0LL;
  if ( v10 && *(_DWORD *)(v10 + 76) )
    return 2147483658LL;
  v13 = *(__int64 (__fastcall ****)(_QWORD, void *, LPVOID *))(a1 + 96);
  if ( v13 )
  {
    v9 = (**v13)(v13, &unk_180636CA8, &v17);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, a2, a3);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  else
  {
    ProcessHeap = GetProcessHeap();
    v15 = HeapAlloc(ProcessHeap, 8u, 0x248uLL);
    v17 = v15;
    if ( v15 )
      v11 = sub_18056DA90((_DWORD)v15, (int)a1 - 112, a2, a3, a4, a5);
    v16 = (v11 + 376) & -(__int64)(v11 != 0);
    *(_QWORD *)(a1 + 96) = v16;
    if ( v16 )
      return (unsigned int)sub_180059A10(a1 - 112, v16, a5);
  }
  return (unsigned int)v9;
}
