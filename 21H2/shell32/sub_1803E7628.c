/*
 * XREFs of sub_1803E7628 @ 0x1803E7628
 * Callers:
 *     sub_1803E4900 @ 0x1803E4900 (sub_1803E4900.c)
 *     sub_1803E49D0 @ 0x1803E49D0 (sub_1803E49D0.c)
 *     sub_1803E7C40 @ 0x1803E7C40 (sub_1803E7C40.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B53C @ 0x18029B53C (sub_18029B53C.c)
 *     sub_18029D3AC @ 0x18029D3AC (sub_18029D3AC.c)
 */

__int64 __fastcall sub_1803E7628(__int64 a1, unsigned __int16 *a2, int *a3, __int64 a4)
{
  int v8; // ebx
  size_t v9; // r13
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  int v12; // eax
  int v13; // edi
  HLOCAL hMem; // [rsp+60h] [rbp+8h] BYREF

  *a3 = -1;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  v8 = sub_18029D3AC(a1 + 192, 1u, a2, &hMem);
  if ( v8 >= 0 )
  {
    *a3 = (int)hMem;
    goto LABEL_13;
  }
  v9 = (int)sub_180094E58(a2, 0LL);
  v8 = sub_1800484CC(v10, 64, v9 + 13, &hMem);
  if ( v8 < 0 )
    goto LABEL_13;
  v11 = hMem;
  memcpy((char *)hMem + 8, a2, v9);
  if ( a4 )
  {
    *v11 = a4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  }
  v12 = sub_18003EE20(*(_QWORD *)(a1 + 152), 0x7FFFFFFF, (__int64)v11);
  v13 = v12;
  if ( v12 == -1 )
  {
    v8 = -2147024882;
LABEL_12:
    LocalFree(v11);
    goto LABEL_13;
  }
  v8 = sub_18029B53C(a1 + 192, 1, a2, v12, 0LL);
  if ( v8 < 0 )
    sub_180047A80(*(_QWORD *)(a1 + 152), v13);
  else
    *a3 = v13;
  if ( v8 < 0 )
    goto LABEL_12;
LABEL_13:
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  return (unsigned int)v8;
}
