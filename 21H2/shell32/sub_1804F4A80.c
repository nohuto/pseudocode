/*
 * XREFs of sub_1804F4A80 @ 0x1804F4A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054A5D8 @ 0x18054A5D8 (sub_18054A5D8.c)
 *     sub_18054A66C @ 0x18054A66C (sub_18054A66C.c)
 *     sub_18054A734 @ 0x18054A734 (sub_18054A734.c)
 */

__int64 __fastcall sub_1804F4A80(HWND hWnd, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 *v8; // rdi
  __int64 v9; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(HWND, _QWORD, __int64, __int64); // rbx

  v8 = 0LL;
  EnterCriticalSection(&stru_180703250);
  v9 = qword_1807032A8;
  if ( qword_1807032A8 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    while ( 1 )
    {
      v12 = *(_QWORD *)(v9 + 16);
      if ( *(_DWORD *)(v9 + 8) == CurrentThreadId )
        break;
      v11 = v9;
      v9 = *(_QWORD *)(v9 + 16);
      if ( !v12 )
        goto LABEL_10;
    }
    if ( v11 )
      *(_QWORD *)(v11 + 16) = v12;
    else
      qword_1807032A8 = *(_QWORD *)(v9 + 16);
    v8 = *(__int64 **)v9;
  }
LABEL_10:
  LeaveCriticalSection(&stru_180703250);
  v13 = *v8;
  v8[1] = (__int64)hWnd;
  v14 = (*(__int64 (__fastcall **)(__int64 *))(v13 + 8))(v8);
  v15 = v8[5];
  if ( v15 || (v15 = sub_18054A5D8(), (v8[5] = v15) != 0) )
  {
    sub_18054A734(v15, v14, v8);
    v15 = v8[5];
  }
  v16 = (__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))sub_18054A66C(v15);
  SetWindowLongPtrW(hWnd, -4, (LONG_PTR)v16);
  return v16(hWnd, a2, a3, a4);
}
