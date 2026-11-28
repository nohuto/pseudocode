/*
 * XREFs of sub_18041B3B0 @ 0x18041B3B0
 * Callers:
 *     sub_180419AB0 @ 0x180419AB0 (sub_180419AB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041B3B0(__int64 a1, const OLECHAR *a2, _QWORD *a3)
{
  int v5; // esi
  OLECHAR *v6; // rdi
  BSTR v7; // rax
  OLECHAR *v8; // rbx

  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 80) )
  {
    v6 = SysAllocString(a2);
    if ( v6 )
    {
      v7 = SysAllocString(&pszStart);
      v8 = v7;
      if ( v7 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, BSTR, _QWORD *))(**(_QWORD **)(a1 + 80) + 32LL))(
               *(_QWORD *)(a1 + 80),
               v6,
               v7,
               a3);
        if ( v5 >= 0 && !*a3 )
          v5 = -2147319765;
      }
      else
      {
        v5 = -2147024882;
      }
      SysFreeString(v8);
    }
    else
    {
      v5 = -2147024882;
    }
    SysFreeString(v6);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
