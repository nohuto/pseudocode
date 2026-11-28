/*
 * XREFs of sub_18051AB70 @ 0x18051AB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001AC50 @ 0x18001AC50 (sub_18001AC50.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180519A3C @ 0x180519A3C (sub_180519A3C.c)
 *     sub_18051AAE0 @ 0x18051AAE0 (sub_18051AAE0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18051AB70(__int64 a1, _QWORD *a2, IID *a3, void **a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  LPVOID v10; // rdi
  __int64 v11; // rax
  void *v12; // rdi

  *a4 = 0LL;
  v7 = -2147467262;
  v8 = *a2 - *(_QWORD *)&IID_ICommDlgBrowser.Data1;
  if ( *a2 == *(_QWORD *)&IID_ICommDlgBrowser.Data1 )
    v8 = a2[1] - *(_QWORD *)IID_ICommDlgBrowser.Data4;
  if ( v8 )
  {
    v9 = *a2 - 0x48B6FC075C65B0D2LL;
    if ( *a2 == 0x48B6FC075C65B0D2LL )
      v9 = a2[1] - 0x4747C8DA974551BALL;
    if ( !v9 )
    {
      v10 = sub_180114470(0x58uLL);
      if ( v10 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 128LL))(a1 - 8);
        v12 = (void *)sub_180519A3C((__int64)v10, a1 - 8, *(_DWORD *)(a1 + 36), v11);
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        v7 = sub_18051AAE0(v12, a3, a4);
        sub_18001AC50((__int64)v12);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  else
  {
    return (**(unsigned int (__fastcall ***)(__int64, IID *, void **))(a1 - 8))(a1 - 8, a3, a4);
  }
  return v7;
}
