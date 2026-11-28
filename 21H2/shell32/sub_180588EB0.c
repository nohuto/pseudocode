/*
 * XREFs of sub_180588EB0 @ 0x180588EB0
 * Callers:
 *     sub_18056E2C0 @ 0x18056E2C0 (sub_18056E2C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180588D68 @ 0x180588D68 (sub_180588D68.c)
 */

__int64 __fastcall sub_180588EB0(__int64 a1, IDataObject *a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  HWND v8; // rcx

  if ( *(_QWORD *)(a1 + 16) )
  {
    *a5 = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a2;
    ((void (__fastcall *)(IDataObject *))a2->lpVtbl->AddRef)(a2);
    v8 = *(HWND *)(a1 + 32);
    *(_DWORD *)(a1 + 48) &= ~1u;
    *(_DWORD *)(a1 + 68) = 0;
    sub_180588D68(v8, a4, a2);
    *(_DWORD *)(a1 + 104) = 0;
    *(_DWORD *)(a1 + 96) = 0;
    *(_DWORD *)(a1 + 100) = 0;
    *(_DWORD *)(a1 + 76) = 0x7FFFFFFF;
    *(_DWORD *)(a1 + 72) = 0x7FFFFFFF;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 64LL))(a1, 0LL, 0LL, 0LL, 0LL);
  }
  return 0LL;
}
