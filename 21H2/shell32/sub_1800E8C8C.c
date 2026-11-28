/*
 * XREFs of sub_1800E8C8C @ 0x1800E8C8C
 * Callers:
 *     sub_1800E7520 @ 0x1800E7520 (sub_1800E7520.c)
 *     sub_1800E8FE8 @ 0x1800E8FE8 (sub_1800E8FE8.c)
 *     sub_1800F1E50 @ 0x1800F1E50 (sub_1800F1E50.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800E8D68 @ 0x1800E8D68 (sub_1800E8D68.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E8C8C(__int64 a1)
{
  __int64 v2; // rax
  HANDLE ProcessHeap; // rax
  _QWORD *v5; // rax
  HWND v6; // rcx
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 1208);
  if ( !v2 )
  {
    IUnknown_QueryService(*(IUnknown **)(a1 + 120), &stru_18061C898, &stru_18061C8A8, &ppvOut);
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, 0x78uLL);
    if ( v5 )
      v5 = (_QWORD *)sub_1800E8D68(v5, ppvOut);
    *(_QWORD *)(a1 + 1208) = v5;
    if ( v5 )
    {
      v6 = *(HWND *)(a1 + 448);
      if ( v6 )
      {
        v5[13] = v6;
        *((_DWORD *)v5 + 28) = 1025;
        if ( *((_DWORD *)v5 + 23) )
        {
          *((_DWORD *)v5 + 23) = 0;
          PostMessageW(v6, 0x401u, 0LL, 0LL);
        }
      }
    }
    sub_180034C40((__int64 *)&ppvOut);
    v2 = *(_QWORD *)(a1 + 1208);
  }
  return v2 == 0 ? 0x8007000E : 0;
}
